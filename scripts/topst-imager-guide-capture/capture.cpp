// Render the application's real QML with inert documentation-only backends.
// No hardware, network, driver installer, or flashing implementation is linked.
#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlComponent>
#include <QQmlContext>
#include <QQuickWindow>
#include <QQuickItem>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>
#include <QFile>
#include <QDir>
#include <QResource>
#include <QEventLoop>
#include <QTimer>
#include <QPainter>
#include <QDebug>

static void settle() { QEventLoop loop; QTimer::singleShot(350, &loop, &QEventLoop::quit); loop.exec(); }
static QObject *backend(QQmlEngine &engine, const char *name, const QByteArray &body) {
    QQmlComponent component(&engine);
    component.setData("import QtQml\nQtObject {\n" + body + "\n}", QUrl());
    QObject *object = component.create();
    if (!object) qFatal("Backend %s: %s", name, qPrintable(component.errorString()));
    object->setParent(&engine);
    engine.rootContext()->setContextProperty(name, object);
    return object;
}
int main(int argc, char **argv) {
    QGuiApplication app(argc, argv);
    app.setApplicationVersion("0.9.0-b");
    const bool ethernetOnly = argc == 5 && QByteArray(argv[4]) == "--ethernet-only";
    if (argc != 4 && !ethernetOnly)
        qFatal("Usage: guide-capture SOURCE OUTPUT IMAGES.rcc [--ethernet-only]");
    const QString source = QString::fromLocal8Bit(argv[1]);
    const QString output = QString::fromLocal8Bit(argv[2]);
    if (!QResource::registerResource(QString::fromLocal8Bit(argv[3]))) qFatal("Resource registration failed");
    QFile catalog(source + "/data/os-list.json");
    if (!catalog.open(QIODevice::ReadOnly)) qFatal("Cannot read the application's OS catalog");
    const auto devices = QJsonDocument::fromJson(catalog.readAll()).object()["devices"].toArray();
    if (devices.isEmpty()) qFatal("The OS catalog contains no boards");
    const QStringList locales = {"en", "kr", "jp", "zh", "zh-TW", "th", "de"};
    const QStringList languages = {"en", "ko", "ja", "zh", "tw", "th", "de"};
    for (int locale = 0; locale < locales.size(); ++locale) {
        QQmlApplicationEngine engine;
        backend(engine, "AppSettings", "property string language: \"" + languages[locale].toUtf8() + "\"");
        backend(engine, "OsCatalog", "property var devices: " + QJsonDocument(devices).toJson(QJsonDocument::Compact) + "; property string errorString: ''; function formatBytes(n) { return (n/1073741824).toFixed(1)+' GB'; }");
        QObject *flasher = backend(engine, "Flasher", R"(
            property bool busy: false; property int progress: 45; property string statusMessage: ''
            function resetState() {} function cancelFlashing() {} function startFlashing() { throw new Error('Documentation capture cannot flash'); }
            signal flashingFinished(bool success, string message)
            signal aiBootModeRequired(); signal aiConnectionRequired(); signal aiUsbConnectionRequired(); signal aiNetworkRequired()
            signal d3BootModeRequired(); signal d3ConnectionRequired(); signal vcpConnectionRequired(); signal vcpFwdnFailed(); signal vcpUsbConnectionRequired()
        )");
        backend(engine, "PackageManager", R"(
            property bool busy: false; property bool canRetry: false
            property int downloadProgress: 100; property int extractionProgress: 100
            property string downloadStats: ''; property string statusMessage: ''
            function cancel() {} function retryLastOperation() {} function preparePackage() { throw new Error('Documentation capture cannot download'); }
            signal packageReady(string deviceId, string workDirectory, string imageFileName); signal preparationFailed(string message)
        )");
        QObject *deviceManager = backend(engine, "DeviceManager", "property var connectedDeviceIds: ['d3-g','ai-g','vcp-g']; property string errorString: ''; function refresh() {}");
        const QByteArray port =
#ifdef Q_OS_WIN
            "COM3";
#else
            "/dev/ttyACM0";
#endif
        const QByteArray access = R"(
            property bool selectedPortAccessible: true; property bool permissionSetupSupported: false
            property bool permissionOperationBusy: false; property bool temporaryAccessActive: false
            property string errorString: ''; property int selectedPortPosition: 0
            function refresh() {} function releaseTemporaryAccess() {} function selectPortAt(i) {}
            function grantSelectedPortAccess() { throw new Error('Documentation capture cannot change permissions'); }
            signal accessOperationFinished(string operation, bool success, string details)
        )";
        for (const auto name : {"SerialPortManager", "D3UsbAccess"})
            backend(engine, name, access + "property string selectedPortNumber: '"+port+"'; property var ports: [{label: 'USB Serial Port ("+port+")', number: '"+port+"'}]");
        QObject *network = backend(engine, "AiNetworkManager", "property bool ready: true; property bool networkConfigured: true; property var adapters: []; property int selectedAdapterPosition: 0; function refresh() {} function selectAdapterAt(i) {}");
        backend(engine, "DriverInstaller", "property bool available: true; property bool busy: false; property string errorString: ''; property string statusMessage: ''; function installVtcDriver() { throw new Error('Documentation capture cannot install drivers'); } signal installationFinished(bool success, string message)");
        backend(engine, "AppSupport", "property string logFilePath: ''; function copyText(t) {} function openCommunity() {} function openLogFolder() {} function openUserGuide() {}");
        backend(engine, "LocalImageManager", "function inspectImage(p) { return ({valid:false}); }");
        engine.load(QUrl::fromLocalFile(source + "/qml/main.qml"));
        if (engine.rootObjects().isEmpty()) return 1;
        auto *window = qobject_cast<QQuickWindow *>(engine.rootObjects().first());
        window->setProperty("darkMode", false);
        const QString directory = output + "/" + locales[locale]; QDir().mkpath(directory);
        const QStringList ethernetScenarios = {"AI-G Ethernet Setup", "AI-G Ethernet Setup Complete"};
        const QStringList scenarios = ethernetOnly ? ethernetScenarios : QStringList{
            "D3-G Flashing", "AI-G Boot Mode and COM Port", "AI-G Flashing", "VCP-G Flashing",
            "Custom FAI Flashing", "Custom ROM Flashing", "AI-G Ethernet Setup", "AI-G Ethernet Setup Complete"};
        for (const QString &scenario : scenarios) {
            QString id = scenario.startsWith("AI") ? "ai-g" : scenario.startsWith("VCP") || scenario.contains("ROM") ? "vcp-g" : "d3-g";
            int index = 0; while (index < devices.size() && devices[index].toObject()["device_id"].toString() != id) ++index;
            if (index == devices.size()) qFatal("Board is missing from the OS catalog");
            window->setProperty("selectedDeviceIndex", index);
            window->setProperty("selectedOSIndex", 0);
            window->setProperty("selectedVersionIndex", 0);
            const bool custom = scenario.startsWith("Custom");
            window->setProperty("customImageMode", custom);
            const QString file = id == "vcp-g" ? "vcp-g.rom" : "d3g.fai";
            QVariantMap info{{"valid",true},{"file_name",file},{"file_path","/example/"+file},{"image_file",file},{"work_directory","/example"},{"file_size",1073741824}};
            window->setProperty("customImageInfo", info);
            window->setProperty("currentStep", 3);
            const bool connection = scenario.contains("Boot Mode");
            const bool ethernet = ethernetScenarios.contains(scenario);
            const bool configured = scenario.endsWith("Complete");
            if (ethernet) {
                // Synthetic documentation values only: never enumerate real adapters.
                const QString ip = configured ? "192.168.0.8/24" : "192.0.2.10/24";
                const QVariantMap adapter{{"interface_index",1},{"name","Ethernet"},
                    {"description","Ethernet"},{"ipv4",ip},{"label","Ethernet "+QString(QChar(0x00b7))+" "+ip}};
                network->setProperty("adapters", QVariantList{adapter});
                network->setProperty("networkConfigured", configured);
                network->setProperty("ready", configured);
                deviceManager->setProperty("connectedDeviceIds", QVariantList{});
            }
            window->setProperty("flashSetupStep", ethernet ? 1 : connection ? 2 : window->property("selectedDeviceFlashStepCount").toInt());
            flasher->setProperty("busy", !connection && !ethernet);
            settle();
            if (ethernet && (window->property("simulatedAiGConnected").toBool()
                    || network->property("networkConfigured").toBool() != configured))
                qFatal("Ethernet example state does not match the requested scenario");
            QImage screenshot = window->grabWindow();
            if (screenshot.isNull()) qFatal("Window capture failed");
            QPainter painter(&screenshot);
            painter.setRenderHint(QPainter::Antialiasing);
            painter.setPen(QPen(QColor("#e53935"), 3));
            QList<QRectF> boxes;
            QRectF box;
            if (ethernet) {
                QQuickItem *selector = nullptr, *address = nullptr, *state = nullptr;
                QVariant translated;
                QMetaObject::invokeMethod(window, "t", Q_RETURN_ARG(QVariant, translated),
                    Q_ARG(QVariant, configured ? "networkComplete" : "networkRequired"));
                for (auto *item : window->findChildren<QQuickItem *>()) {
                    if (!item->isVisible()) continue;
                    if (item->property("textRole").toString() == "label"
                            && item->property("displayText").toString().startsWith("Ethernet ")) selector = item;
                    const QString text = item->property("text").toString();
                    if (text == "192.168.0.8 / 255.255.255.0") address = item->parentItem()->parentItem();
                    if (text == translated.toString()) state = item->parentItem();
                }
                if (!selector || !address || !state) qFatal("Ethernet example controls not found");
                for (auto *item : {selector,address,state})
                    boxes.append(QRectF(item->mapToScene(QPointF()),item->size()).adjusted(-3,-3,3,3));
                auto *next = window->findChild<QQuickItem *>("aiNetworkNextButton");
                if (!next || next->isVisible() != configured) qFatal("Ethernet Next button state is incorrect");
                if (configured)
                    boxes.append(QRectF(next->mapToScene(QPointF()),next->size()).adjusted(-3,-3,3,3));
            } else if (connection) {
                auto *item = window->findChild<QQuickItem *>("aiSerialPortBox");
                if (!item) qFatal("COM selector not found");
                box = QRectF(item->mapToScene(QPointF()), item->size()).adjusted(-4,-4,4,4);
            } else {
                auto *item = window->findChild<QQuickItem *>("flashProgressBar");
                if (!item) qFatal("Progress bar not found");
                const QPointF pos = item->mapToScene(QPointF());
                box = QRectF(pos.x()-8,pos.y()-28,item->width()+16,item->height()+38);
            }
            if (!ethernet) boxes.append(box);
            for (const auto &frame : boxes) painter.drawRect(frame);
            int number = 1;
            for (const auto &frame : boxes) {
                const QPointF badge = ethernet ? QPointF(frame.left()-17,frame.center().y())
                                               : QPointF(frame.left()-12,frame.top()-12);
                painter.setBrush(QColor("#e53935")); painter.setPen(Qt::NoPen); painter.drawEllipse(badge,15,15);
                painter.setPen(Qt::white); QFont font("Arial",13,QFont::Bold); painter.setFont(font);
                painter.drawText(QRectF(badge.x()-15,badge.y()-15,30,30),Qt::AlignCenter,QString::number(number++));
            }
            painter.end();
            const QString path = directory+"/TOPST Imager "+scenario+".png";
            if (!screenshot.save(path)) qFatal("Save failed");
            qInfo().noquote() << path;
        }
    }
}
