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
    if (argc != 4) qFatal("Usage: guide-capture SOURCE OUTPUT IMAGES.rcc");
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
        backend(engine, "DeviceManager", "property var connectedDeviceIds: ['d3-g','ai-g','vcp-g']; property string errorString: ''; function refresh() {}");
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
        backend(engine, "AiNetworkManager", "property bool ready: true; property bool networkConfigured: true; property var adapters: []; property int selectedAdapterPosition: 0; function refresh() {} function selectAdapterAt(i) {}");
        backend(engine, "DriverInstaller", "property bool available: true; property bool busy: false; property string errorString: ''; property string statusMessage: ''; function installVtcDriver() { throw new Error('Documentation capture cannot install drivers'); } signal installationFinished(bool success, string message)");
        backend(engine, "AppSupport", "property string logFilePath: ''; function copyText(t) {} function openCommunity() {} function openLogFolder() {} function openUserGuide() {}");
        backend(engine, "LocalImageManager", "function inspectImage(p) { return ({valid:false}); }");
        engine.load(QUrl::fromLocalFile(source + "/qml/main.qml"));
        if (engine.rootObjects().isEmpty()) return 1;
        auto *window = qobject_cast<QQuickWindow *>(engine.rootObjects().first());
        window->setProperty("darkMode", false);
        const QString directory = output + "/" + locales[locale]; QDir().mkpath(directory);
        for (const QString scenario : {"D3-G Flashing", "AI-G Boot Mode and COM Port", "AI-G Flashing", "VCP-G Flashing", "Custom FAI Flashing", "Custom ROM Flashing"}) {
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
            window->setProperty("flashSetupStep", connection ? 2 : window->property("selectedDeviceFlashStepCount").toInt());
            flasher->setProperty("busy", !connection);
            settle();
            QImage screenshot = window->grabWindow();
            if (screenshot.isNull()) qFatal("Window capture failed");
            QPainter painter(&screenshot);
            painter.setRenderHint(QPainter::Antialiasing);
            painter.setPen(QPen(QColor("#e53935"), 3));
            QRectF box;
            if (connection) {
                auto *item = window->findChild<QQuickItem *>("aiSerialPortBox");
                if (!item) qFatal("COM selector not found");
                box = QRectF(item->mapToScene(QPointF()), item->size()).adjusted(-4,-4,4,4);
            } else {
                auto *item = window->findChild<QQuickItem *>("flashProgressBar");
                if (!item) qFatal("Progress bar not found");
                const QPointF pos = item->mapToScene(QPointF());
                box = QRectF(pos.x()-8,pos.y()-28,item->width()+16,item->height()+38);
            }
            painter.drawRect(box);
            const QPointF badge(box.left()-12, box.top()-12);
            painter.setBrush(QColor("#e53935")); painter.setPen(Qt::NoPen); painter.drawEllipse(badge,15,15);
            painter.setPen(Qt::white); QFont font("Arial",13,QFont::Bold); painter.setFont(font);
            painter.drawText(QRectF(badge.x()-15,badge.y()-15,30,30),Qt::AlignCenter,"1");
            painter.end();
            const QString path = directory+"/TOPST Imager "+scenario+".png";
            if (!screenshot.save(path)) qFatal("Save failed");
            qInfo().noquote() << path;
        }
    }
}
