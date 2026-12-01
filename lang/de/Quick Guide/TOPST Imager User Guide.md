# TOPST Imager Benutzerhandbuch

> **Version:** Dieses Handbuch beschreibt TOPST Imager **v0.9.0-b (Beta)**.

> [TOPST Imager Downloads](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) | [GitHub-Repository](https://github.com/topst-development/topst-imager)

TOPST Imager installiert ein Betriebssystem oder eine Firmware auf einem TOPST-Board. Programmier- oder Elektronikkenntnisse sind nicht erforderlich. Lassen Sie diese Anleitung geöffnet und folgen Sie einem Bildschirm nach dem anderen.

> **Wichtig:** Beim Flashen können alle Daten im eMMC des Boards gelöscht werden. Sichern Sie vor dem Start alle benötigten Dateien.

> **Zu den Bildschirmaufnahmen:** Rote Rahmen und nummerierte Kreise wurden nur für diese Anleitung ergänzt. In TOPST Imager erscheinen sie nicht. Die Bilder zeigen das helle Design unter Windows und Linux; das dunkle Design funktioniert genauso.

> Fortschrittswerte und Portnamen in den Flash-Beispielen dienen der Veranschaulichung.

## 1. Begriffe auf dem Bildschirm

| Begriff | Einfache Erklärung |
| --- | --- |
| Board / Device | Das TOPST-Produkt, auf dem das Image installiert wird. |
| Image | Eine Datei mit einem Betriebssystem oder einer Firmware. |
| Flashing | Das Schreiben des ausgewählten Images auf das Board. |
| Firmware Download Mode / Boot Mode | Ein besonderer Board-Zustand zum Flashen. |
| FWDN | Das Werkzeug, das TOPST Imager im Hintergrund ausführt. Sie starten es nicht selbst. |
| COM port | Die USB-Seriellverbindung für AI-G und VCP-G. Linux zeigt sie als `/dev/ttyUSB...` oder `/dev/ttyACM...` an. |
| eMMC | Der eingebaute Speicher des Boards. |

## 2. Unterstützte Boards

| Board | Eigenes Image | Verbindungen beim Flashen |
| --- | --- | --- |
| TOPST D3-G | `.fai` | Board-Stromversorgung und FWDN-USB-Type-C-Datenkabel |
| TOPST AI-G | `.fai` | Board-Stromversorgung, FWDN-USB-Type-C-Datenkabel und Ethernet-Kabel |
| TOPST VCP-G | `.rom` | Board-Stromversorgung und FWDN-USB-Type-C-Datenkabel |

Verwenden Sie ein USB-Type-C-Kabel mit **Datenübertragung**. Ein reines Ladekabel funktioniert nicht.

## 3. Vorbereitung

- Das richtige TOPST-Board und sein Netzteil
- Ein USB-Type-C-Datenkabel
- Für AI-G ein Ethernet-Kabel
- Für offizielle Images einen Computer mit Internetverbindung
- Genügend Speicher für den komprimierten Download und das entpackte Paket
- Eine Sicherung wichtiger Board-Daten

Während des Flashens:

- Schalten Sie Board und Computer nicht aus.
- Trennen Sie weder USB noch Ethernet.
- Schließen Sie TOPST Imager nicht.
- Lassen Sie den Computer nicht in den Energiesparmodus wechseln.

## 4. Anwendungsoptionen

Wählen Sie unten links im Hauptfenster **App-Optionen**.

![Anwendungsoptionen von TOPST Imager](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20App%20Options.png)

1. **Sprache:** Die Anzeige wechselt sofort zur Vorschau in die gewählte Sprache.
2. **TOPST Imager Benutzerhandbuch:** Öffnet dieses Handbuch im Webbrowser.
3. **Community fragen:** Öffnet die [TOPST-Community](https://community.topst.ai/).
4. **Speichern:** Speichert die Sprache. **Abbrechen**, die Taste `Esc` oder ein Klick außerhalb des Fensters stellt die zuvor aktive Sprache wieder her.

Unterstützt werden Koreanisch, Englisch, Japanisch, vereinfachtes und traditionelles Chinesisch, Thai und Deutsch. Die helle oder dunkle Darstellung folgt automatisch dem Betriebssystemdesign.

---

# Windows

## 1. TOPST Imager installieren

### 1.1 Voraussetzungen

- Windows 10, 64 Bit, oder neuer
- Windows 11, 64 Bit

### 1.2 Installation

1. Laden Sie die Windows-ZIP-Datei von [TOPST Imager Downloads](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) herunter und entpacken Sie sie.
2. Doppelklicken Sie auf die Datei.
3. Prüfen Sie auf der Begrüßungsseite den Namen und die Version und wählen Sie **Next**.
4. Wählen Sie den Installationsordner und die gewünschte Desktopverknüpfung.
5. Wählen Sie **Install**.
6. Wählen Sie auf der letzten Seite **Launch TOPST Imager now**, um die Anwendung zu starten.

Standardinstallationspfad:

```text
%LOCALAPPDATA%\Programs\TOPST Imager
```

Der Installer unterstützt Koreanisch und Englisch; die obigen Schaltflächen entsprechen der englischen Version. Installer und Anwendung laufen mit normalen Benutzerrechten. TOPST Imager fordert beim Installieren des D3-G-VTC-Treibers eine Windows-Administratorbestätigung an. Wird eine vorhandene Installation erkannt, folgen Sie den Anweisungen zum Schließen der Anwendung und zur Neuinstallation.

## 2. Board, Betriebssystem und Version auswählen

### 2.1 Board auswählen

![Ein TOPST-Board auswählen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20Board%20Selection.png)

1. Wählen Sie das Board, das Ihrem tatsächlichen Produkt entspricht.
2. Prüfen Sie die hervorgehobene Zeile mit **Ausgewählt** und wählen Sie **Weiter**.

Auch ein Doppelklick führt weiter. Bei falscher Auswahl gehen Sie mit **Zurück** zurück.

### 2.2 Betriebssystem auswählen

![Offizielles Betriebssystem oder eigenes Image auswählen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20OS%20Selection.png)

1. Wählen Sie ein von TOPST bereitgestelltes Betriebssystem.
2. Für eine lokale Datei wählen Sie **Benutzerdefiniertes Image verwenden**.
3. Wählen Sie **Weiter** oder doppelklicken Sie auf die gewählte Zeile.

### 2.3 Version auswählen

![Eine Image-Version auswählen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20Version%20Selection.png)

1. Wählen Sie die benötigte Version. Prüfen Sie Beschreibung, Veröffentlichungsdatum, Downloadgröße und entpackte Größe.
2. Wählen Sie **Flashen**.

- **Online-Download** ist die komprimierte Dateigröße aus dem Internet.
- **Erforderlicher Mindestspeicher** ist der ungefähre Speicherbedarf nach dem Entpacken.

Nutzen Sie ohne projektspezifische Vorgaben die neueste stabile oder empfohlene Version.

### 2.4 Datenlöschung bestätigen

![Die eMMC-Löschwarnung bestätigen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. Wählen Sie **Abbrechen**, wenn Sie Board, Image oder Sicherung erneut prüfen müssen.
2. Wählen Sie **Bestätigen** nur, wenn Sie die mögliche Löschung der eMMC-Daten verstanden haben.

**Abbrechen** löscht das Board an dieser Stelle nicht.

## 3. D3-G unter Windows flashen

Die Flash-Einrichtung besteht aus drei Schritten.

### Vorbereitung: Hardware anschließen

1. Schließen Sie ein **5V 5A-Netzteil** an D3-G an und versorgen Sie das Board mit Strom.
2. Verbinden Sie den FWDN-USB-Type-C-Anschluss des Boards über ein **USB-Type-C-Datenkabel** mit dem PC.

### Schritt 1: VTC-Treiber installieren

![Den D3-G-VTC-Treiber installieren](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20D3-G%20Driver%20Installation.png)

1. Wählen Sie **Treiber installieren**.
2. Bestätigen Sie die Windows-Administratoranfrage.
3. Schließen Sie den VTC Driver Installer ab.
4. Kehren Sie zu TOPST Imager zurück.
5. Wählen Sie **Treiberinstallation abgeschlossen**.

Normalerweise ist die Installation pro Windows-Computer nur einmal nötig. Brechen Sie die Administratoranfrage ab, wird kein Treiber installiert. Wählen Sie später erneut **Treiber installieren**.

### Schritt 2: Bootmodus und Board-Erkennung

![D3-G in den Bootmodus versetzen und erkennen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. Folgen Sie den blinkenden Markierungen der Animation.
2. Halten Sie die **BOOT**-Taste gedrückt.
3. Drücken Sie dabei die **RESET**-Taste und lassen Sie die **RESET**-Taste los.
4. Lassen Sie die **BOOT**-Taste los.
5. Wählen Sie **Erneut prüfen**, wenn sich der Status nicht automatisch aktualisiert.
6. Wählen Sie bei verbundenem Status **Flashen starten**.

Im Windows-Geräte-Manager kann D3-G unter USB-Controllern etwa als `Telechips TCCxxxx VTC USB Driver` erscheinen.

### Schritt 3: Flashen

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20D3-G%20Flashing.png)

Offizielle Images zeigen separate Fortschrittswerte für:

1. Download
2. Entpacken
3. Flashen

Jeder Wert steigt von 0 % auf 100 %. Trennen Sie erst nach dem Bildschirm **Abgeschlossen** eine Verbindung.

## 4. AI-G unter Windows flashen

Die Einrichtung besteht aus drei Schritten.

### Vorbereitung: Hardware anschließen

1. Schließen Sie ein **5V 5A-Netzteil** an AI-G an und versorgen Sie das Board mit Strom.
2. Verbinden Sie den FWDN-USB-Type-C-Anschluss des Boards über ein **USB-Type-C-Datenkabel** mit dem PC.
3. Verbinden Sie AI-G über ein **Ethernet-Kabel** direkt mit dem PC.

### Schritt 1: Ethernet einrichten

**Vor der Einrichtung: PC-Netzwerkeinrichtung erforderlich**

![Ethernet-Adapter und Netzwerkeinrichtung für AI-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> Adaptername und Adresse `192.0.2.10/24` im Bild vor der Einrichtung sind Beispiele. Stellen Sie den mit AI-G verbundenen Adapter zum Flashen auf `192.168.0.8/24` ein.

1. Öffnen Sie die Windows-Netzwerkadaptereinstellungen (`Win + R`, dann `ncpa.cpl`) und die IPv4-Eigenschaften des mit AI-G verbundenen kabelgebundenen Adapters.
2. Stellen Sie die IP-Adresse `192.168.0.8` und die Subnetzmaske `255.255.255.0` (Präfix `24`) ein. Lassen Sie Gateway und DNS leer, sofern Ihre Netzwerkverwaltung nichts anderes vorgibt.
3. Übernehmen Sie die Einstellungen und kehren Sie zu TOPST Imager zurück.
4. Wählen Sie diesen kabelgebundenen Adapter und bei Bedarf **Aktualisieren**. Wählen Sie kein WLAN.
5. Sobald **PC-Netzwerkeinrichtung abgeschlossen** erscheint, wählen Sie **Weiter**.

TOPST Imager prüft die Einstellungen, ändert sie aber nicht und stellt sie auch nicht wieder her. Stellen Sie nach der Nutzung von AI-G bei Bedarf Ihre vorherigen Netzwerkeinstellungen selbst wieder her.

**Nach der Einrichtung: PC-Netzwerkeinrichtung abgeschlossen**

![Nach der Einrichtung: PC-Netzwerkeinrichtung abgeschlossen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### Schritt 2: Bootmodus und COM-Port

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. Folgen Sie der Bootmodus-Animation.
2. Halten Sie die **BOOT**-Taste gedrückt.
3. Drücken Sie die **RESET**-Taste und lassen Sie die **RESET**-Taste los.
4. Lassen Sie die **BOOT**-Taste los.
5. Wählen Sie den AI-G-COM-Port.
6. Prüfen Sie Stromversorgung, USB Type-C und Ethernet.
7. Fahren Sie mit dem Flashen fort.

Bei mehreren Ports ziehen Sie AI-G-USB kurz ab. Der verschwundene Port gehört normalerweise zu AI-G. Verbinden Sie das Kabel erneut, wiederholen Sie den Bootmodus und wählen Sie diesen Port.

### Schritt 3: Flashen

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20AI-G%20Flashing.png)

Warten Sie auf 100 % und den Bildschirm **Abgeschlossen**.

## 5. VCP-G unter Windows flashen

Die Einrichtung besteht aus zwei Schritten.

### Vorbereitung: Hardware anschließen

1. Schließen Sie ein **12V 1A-Netzteil** an VCP-G an und versorgen Sie das Board mit Strom.
2. Verbinden Sie den FWDN-USB-Type-C-Anschluss des Boards über ein **USB-Type-C-Datenkabel** mit dem PC.

### Schritt 1: Bootmodus und COM-Port

![Bootmodus und COM-Port-Auswahl für VCP-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. Folgen Sie der Animation: **FWDN** halten, **RESET** drücken und loslassen, dann **FWDN** loslassen.
2. Wählen Sie den COM-Port des VCP-G.
3. Prüfen Sie Stromversorgung und FWDN-USB-Type-C-Datenkabel erneut.
4. Wählen Sie nach Auswahl des richtigen Ports **Flashen starten**.

### Schritt 2: Flashen

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20VCP-G%20Flashing.png)

Warten Sie auf 100 % und den Bildschirm **Abgeschlossen**.

## 6. Eigenes Image unter Windows verwenden

### 6.1 Benutzerdefiniertes Image auswählen

**D3-G / AI-G (.fai)**

![Eigenes FAI-Image für D3-G und AI-G auswählen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![Eigenes ROM-Image für VCP-G auswählen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. Wählen Sie zuerst das richtige Board.
2. Klicken Sie auf der Betriebssystemseite einmal auf **Benutzerdefiniertes Image verwenden**.
3. Wählen Sie **Weiter** oder doppelklicken Sie auf **Benutzerdefiniertes Image verwenden**.
4. Ziehen Sie die Datei in den Ablagebereich oder verwenden Sie die Durchsuchen-Schaltfläche.
5. Prüfen Sie den Dateinamen und fahren Sie fort.

Verwenden Sie das richtige Format:

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

Da die Datei lokal vorliegt, sind **Download** und **Entpacken** ausgeblendet. Die boardspezifischen Treiber-, Netzwerk-, Bootmodus-, COM-Port- und Flash-Schritte gelten weiterhin.

### 6.2 Flashen

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. Nach dem Flashen

1. Prüfen Sie, ob **Abgeschlossen** angezeigt wird.
2. Warten Sie auf die Abschlussmeldung der Anwendung.
3. Schalten Sie das Board sicher aus.
4. Entfernen Sie FWDN oder stellen Sie die normale Verkabelung her.
5. Schalten Sie das Board ein und prüfen Sie den Start des neuen Systems.

Beachten Sie drei Regeln:

1. Wählen Sie Board und Image sorgfältig.
2. Trennen Sie während des Flashens niemals Strom oder Kabel.
3. Prüfen Sie bei Fehlern alle angezeigten Punkte von oben nach unten.

---

# Linux

## 1. TOPST Imager installieren

### 1.1 Voraussetzungen

Verwenden Sie das Paket für Ihre unterstützte Ubuntu-/Debian-Version auf einem <strong>64-Bit-Intel-/AMD-PC (<code>x86_64</code> / <code>amd64</code>)</strong>. 32-Bit-x86 und ARM werden nicht unterstützt.

Das `.deb` enthält die Qt-Laufzeit, Linux-FWDN-Werkzeuge und zugehörige Firmware. Qt SDK und Qt Creator müssen nicht zusätzlich installiert werden. APT installiert die erforderlichen Systemabhängigkeiten:

- `unzip` zum Entpacken offizieller Image-Pakete
- `acl` für temporären seriellen Zugriff auf AI-G/VCP-G
- `pkexec` zur Authentifizierung, bei älterer Paketaufteilung alternativ `policykit-1`
- `udev` für D3-G-USB-Zugriff
- `libxcb-cursor0` und weitere vom Paket benötigte Systembibliotheken

Melden Sie sich am lokalen grafischen Desktop des PCs an. Der automatische D3-G-USB-Zugriff benötigt eine aktive Desktopsitzung; eine reine SSH-Anmeldung reicht nicht. Für die temporäre Zugriffsbestätigung bei AI-G/VCP-G muss außerdem ein System-Authentifizierungsagent laufen.

Starten Sie TOPST Imager als normaler Benutzer. Administratorrechte werden für die Paketinstallation und bei Bedarf für den temporären seriellen Zugriff auf AI-G/VCP-G verwendet.

### 1.2 Installation

**Über das Ubuntu-PPA installieren**

Unter Ubuntu 22.04 / 24.04 / 26.04 LTS (`amd64`) können Sie TOPST Imager aus dem [TOPST-PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager) installieren. Öffnen Sie ein Terminal und führen Sie folgende Befehle aus:

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

Fügen Sie das PPA auf jedem PC einmalig hinzu. Falls `add-apt-repository` nicht verfügbar ist, führen Sie `sudo apt update` und `sudo apt install software-properties-common` aus und versuchen Sie es erneut. Das PPA ist für Ubuntu vorgesehen; installieren Sie unter Debian das heruntergeladene `.deb`-Paket.

**Heruntergeladenes Paket installieren**

Verwenden Sie das offizielle `.deb`-Paket für Ihr unterstütztes Betriebssystem. Für **v0.9.0-b** lautet die Debian-Paketversion **`0.9.0~b`** und der Dateiname `topst-imager_0.9.0~b_amd64.deb`.

Laden Sie die Linux-tar.gz-Datei von [TOPST Imager Downloads](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) herunter und entpacken Sie sie. Öffnen Sie im entpackten Ordner ein Terminal und führen Sie Folgendes aus:

```bash
sha256sum -c SHA256SUMS.txt
sudo apt update
sudo apt install ./topst-imager_0.9.0~b_amd64.deb
topst-imager
```

Führen Sie den letzten Befehl `topst-imager` **ohne `sudo`** aus. Sie können TOPST Imager auch über das Anwendungsmenü starten.

Das Paket installiert die Anwendung unter `/opt/topst-imager`, den Startbefehl unter `/usr/bin` sowie die D3-G-USB-Zugriffsregel und lädt diese neu. Verbinden Sie nach der Installation USB erneut, während Sie am lokalen Desktop angemeldet sind.

Die Linux-tar.gz-Datei auf der Downloadseite enthält das `.deb`-Installationspaket, eine README und eine Prüfsummendatei. Bei der Installation der entpackten `.deb`-Datei werden auch die Qt-Laufzeit und die D3-G-udev-Regel installiert.

## 2. Board, Betriebssystem und Version auswählen

### 2.1 Board auswählen

![Ein TOPST-Board auswählen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20Board%20Selection.png)

1. Wählen Sie das Board, das Ihrem tatsächlichen Produkt entspricht.
2. Prüfen Sie die hervorgehobene Zeile mit **Ausgewählt** und wählen Sie **Weiter**.

Auch ein Doppelklick führt weiter. Bei falscher Auswahl gehen Sie mit **Zurück** zurück.

### 2.2 Betriebssystem auswählen

![Offizielles Betriebssystem oder eigenes Image auswählen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20OS%20Selection.png)

1. Wählen Sie ein von TOPST bereitgestelltes Betriebssystem.
2. Für eine lokale Datei wählen Sie **Benutzerdefiniertes Image verwenden**.
3. Wählen Sie **Weiter** oder doppelklicken Sie auf die gewählte Zeile.

### 2.3 Version auswählen

![Eine Image-Version auswählen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20Version%20Selection.png)

1. Wählen Sie die benötigte Version. Prüfen Sie Beschreibung, Veröffentlichungsdatum, Downloadgröße und entpackte Größe.
2. Wählen Sie **Flashen**.

- **Online-Download** ist die komprimierte Dateigröße aus dem Internet.
- **Erforderlicher Mindestspeicher** ist der ungefähre Speicherbedarf nach dem Entpacken.

Nutzen Sie ohne projektspezifische Vorgaben die neueste stabile oder empfohlene Version.

### 2.4 Datenlöschung bestätigen

![Die eMMC-Löschwarnung bestätigen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. Wählen Sie **Abbrechen**, wenn Sie Board, Image oder Sicherung erneut prüfen müssen.
2. Wählen Sie **Bestätigen** nur, wenn Sie die mögliche Löschung der eMMC-Daten verstanden haben.

**Abbrechen** löscht das Board an dieser Stelle nicht.

## 3. D3-G unter Linux flashen

Ohne den Windows-VTC-Installer besteht die Einrichtung aus zwei Schritten.

### Vorbereitung: Hardware anschließen

Melden Sie sich am lokalen PC-Desktop an und verbinden Sie nur ein D3-G-Board.

1. Schließen Sie ein **5V 5A-Netzteil** an D3-G an und versorgen Sie das Board mit Strom.
2. Verbinden Sie den FWDN-USB-Type-C-Anschluss des Boards über ein **USB-Type-C-Datenkabel** mit dem PC.

### Schritt 1: Bootmodus und Board-Erkennung

![D3-G-Bootmodus und Board-Erkennung unter Linux](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. Halten Sie **BOOT**, drücken und lösen Sie **RESET** und lassen Sie anschließend **BOOT** los.
2. Wählen Sie bei Bedarf **Erneut prüfen**.
3. Sobald das Board erkannt und **Flashen starten** aktiviert ist, wählen Sie diese Schaltfläche.

Das `.deb` installiert eine udev-Regel für D3-G-FWDN-USB (`140e:b201`). Das Betriebssystem gewährt dem aktiven lokalen Desktopbenutzer bei jeder USB-Verbindung Lese- und Schreibzugriff, auch bei der USB-Neuerkennung während FWDN. **D3-G hat keine Schaltfläche für temporären Zugriff.** Der Zugriff wird über Desktopsitzung und USB-Verbindung verwaltet, nicht über eine temporäre serielle ACL der Anwendung.

Bleibt **Flashen starten** deaktiviert, verbinden Sie USB erneut, wiederholen Sie den Bootmodus und wählen Sie **Erneut prüfen**. Installieren Sie bei weiter fehlendem Zugriff das aktuelle offizielle `.deb` erneut und prüfen Sie die Anmeldung am lokalen Desktop. Starten Sie die Anwendung nicht mit `sudo`.

### Schritt 2: Flashen

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20D3-G%20Flashing.png)

Warten Sie auf Download, Entpacken und Flashen. Eigene `.fai`-Images zeigen nur den Flash-Fortschritt.

Ein einzelner Fortschrittswert von 100% bedeutet nicht zwangsläufig, dass alle FWDN-Schritte beendet sind. Warten Sie auf **Abgeschlossen**.

## 4. AI-G unter Linux flashen

Die Einrichtung besteht aus drei Schritten.

### Vorbereitung: Hardware anschließen

1. Schließen Sie ein **5V 5A-Netzteil** an AI-G an und versorgen Sie das Board mit Strom.
2. Verbinden Sie den FWDN-USB-Type-C-Anschluss des Boards über ein **USB-Type-C-Datenkabel** mit dem PC.
3. Verbinden Sie AI-G über ein **Ethernet-Kabel** direkt mit dem PC.

### Schritt 1: Ethernet einrichten

**Vor der Einrichtung: PC-Netzwerkeinrichtung erforderlich**

![AI-G-Ethernet-Einrichtung unter Linux](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> Adaptername und Adresse `192.0.2.10/24` im Bild vor der Einrichtung sind Beispiele. Stellen Sie den mit AI-G verbundenen Adapter zum Flashen auf `192.168.0.8/24` ein.

Die Linux-Ethernet-Adresse wird nicht automatisch geändert. Richten Sie sie in den Netzwerkeinstellungen ein:

1. Öffnen Sie **Einstellungen → Netzwerk**.
2. Öffnen Sie die kabelgebundene AI-G-Verbindung.
3. Setzen Sie IPv4 auf **Manuell**.
4. Adresse: `192.168.0.8`
5. Netzmaske: `255.255.255.0` oder Präfixlänge `24`
6. Lassen Sie Gateway und DNS ohne andere Administratorvorgaben leer.
7. Übernehmen Sie die Änderung, verbinden Sie das Kabelnetz erneut und kehren Sie zur Anwendung zurück.

Wählen Sie nach der Rückkehr zu TOPST Imager den mit AI-G verbundenen kabelgebundenen Adapter, bei Bedarf **Aktualisieren**, und nach abgeschlossener PC-Netzwerkeinrichtung **Weiter**. Die Anwendung stellt Ihre Netzwerkeinstellungen anschließend nicht wieder her.

**Nach der Einrichtung: PC-Netzwerkeinrichtung abgeschlossen**

![Nach der Einrichtung: PC-Netzwerkeinrichtung abgeschlossen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### Schritt 2: Bootmodus, COM-Port und temporärer Zugriff

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. Folgen Sie der Animation: **BOOT** halten, **RESET** drücken und loslassen, dann **BOOT** loslassen.
2. Wählen Sie den AI-G-Port, beispielsweise `/dev/ttyUSB0` oder `/dev/ttyACM0`.
3. Falls **Temporären Zugriff gewähren** erscheint, wählen Sie die Schaltfläche und bestätigen Sie die Systemauthentifizierung.
4. Sobald der Port les- und schreibbar und das Netzwerk bereit ist, wählen Sie **Flashen starten**.

Die Zugriffsschaltfläche erscheint nur, wenn dem aktuellen Benutzer Lese- oder Schreibzugriff fehlt. Sie hängt nicht von einer bestimmten Zahl wie `600` ab. Für bereits zugängliche Ports ist keine weitere Authentifizierung nötig.

Der temporäre Zugriff gilt nur für den aktuellen Benutzer und das ausgewählte serielle Gerät. Er wird nach Abschluss, Fehlschlag oder Abbruch von FWDN sowie beim Verlassen der Einrichtung entfernt. Eine dauerhafte `dialout`-Mitgliedschaft ist nicht nötig. Folgen Sie bei abgebrochener oder fehlgeschlagener Authentifizierung der Fehlermeldung und versuchen Sie es erneut.

### Schritt 3: Flashen

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20AI-G%20Flashing.png)

Warten Sie auf **Abgeschlossen**.

## 5. VCP-G unter Linux flashen

Wie unter Windows gibt es zwei Einrichtungsschritte.

### Vorbereitung: Hardware anschließen

1. Schließen Sie ein **12V 1A-Netzteil** an VCP-G an und versorgen Sie das Board mit Strom.
2. Verbinden Sie den FWDN-USB-Type-C-Anschluss des Boards über ein **USB-Type-C-Datenkabel** mit dem PC.

### Schritt 1: Bootmodus, COM-Port und temporärer Zugriff

![VCP-G-Bootmodus, COM-Port und temporärer Zugriff unter Linux](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. Folgen Sie der Anleitung: **FWDN** halten, **RESET** drücken und loslassen, dann **FWDN** loslassen.
2. Wählen Sie den VCP-G-Port, beispielsweise `/dev/ttyUSB0` oder `/dev/ttyACM0`.
3. Wählen Sie **Temporären Zugriff gewähren**, falls angezeigt, und bestätigen Sie die Systemauthentifizierung. Bei bereits les- und schreibbarem Port ist dies nicht erforderlich.
4. Wählen Sie bei zugänglichem Port **Flashen starten**.

Wie bei AI-G gilt der Zugriff nur für den aktuellen Benutzer und das gewählte serielle Gerät. Er wird nach Ende von FWDN oder beim Verlassen der Einrichtung entfernt.

### Schritt 2: Flashen

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20VCP-G%20Flashing.png)

Warten Sie auf 100 % und **Abgeschlossen**. Eigene `.rom`-Images zeigen nur den Flash-Fortschritt.

## 6. Eigenes Image unter Linux verwenden

### 6.1 Benutzerdefiniertes Image auswählen

**D3-G / AI-G (.fai)**

![Eigenes FAI-Image für D3-G und AI-G auswählen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![Eigenes ROM-Image für VCP-G auswählen](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. Wählen Sie zuerst das richtige Board.
2. Klicken Sie auf der Betriebssystemseite einmal auf **Benutzerdefiniertes Image verwenden**.
3. Wählen Sie **Weiter** oder doppelklicken Sie auf **Benutzerdefiniertes Image verwenden**.
4. Ziehen Sie die Datei in den Ablagebereich oder verwenden Sie die Durchsuchen-Schaltfläche.
5. Prüfen Sie den Dateinamen und fahren Sie fort.

Verwenden Sie das richtige Format:

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

Da die Datei lokal vorliegt, sind **Download** und **Entpacken** ausgeblendet. Die boardspezifischen Treiber-, Netzwerk-, Bootmodus-, COM-Port- und Flash-Schritte gelten weiterhin.

### 6.2 Flashen

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/de/Linux/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. Nach dem Flashen

1. Prüfen Sie, ob **Abgeschlossen** angezeigt wird.
2. Warten Sie auf die Abschlussmeldung der Anwendung.
3. Schalten Sie das Board sicher aus.
4. Entfernen Sie FWDN oder stellen Sie die normale Verkabelung her.
5. Schalten Sie das Board ein und prüfen Sie den Start des neuen Systems.

Beachten Sie drei Regeln:

1. Wählen Sie Board und Image sorgfältig.
2. Trennen Sie während des Flashens niemals Strom oder Kabel.
3. Prüfen Sie bei Fehlern alle angezeigten Punkte von oben nach unten.

---

# Fehlerbehebung und Referenz

## 1. Downloads, Wiederholungen und temporäre Dateien

Bei offiziellen Images führt TOPST Imager diese Schritte aus:

1. Temporären Arbeitsordner erstellen.
2. ZIP-Paket herunterladen.
3. In den temporären Ordner entpacken.
4. Boardspezifisches FWDN-Programm ausführen.
5. Nach Erfolg oder Abbruch temporäre Download- und Entpackdaten löschen.

Bei einer Internetunterbrechung lassen Sie die Anwendung geöffnet und verbinden Sie das Netzwerk erneut. Sie wiederholt automatisch den Versuch und setzt Teildownloads fort, wenn der Server dies unterstützt. Der Status erscheint in der gewählten Sprache.

Manche behebbaren Flash-Fehler behalten das vorbereitete Paket vorübergehend, damit Sie ohne erneuten Download zum angegebenen Schritt zurückkehren können.

Bietet ein Downloadfehler **Erneut versuchen** an, stellen Sie die Netzwerkverbindung wieder her und wählen Sie die Schaltfläche. Unterstützt der Server es, wird der Download fortgesetzt.

## 2. Wenn ein Fehlerfenster erscheint

Bekannte FWDN-Fehler werden sofort angezeigt. Lesen Sie bei einem Drei-Sekunden-Countdown die Meldung; danach kehrt die Anwendung zum erforderlichen Wiederherstellungsschritt zurück. Prüfen Sie die Punkte und wählen Sie **Bestätigen**.

### D3-G-Verbindungsfehler

Prüfen Sie:

1. Stromversorgung
2. FWDN-USB-Type-C-Verbindung
3. Firmware Download Mode

Die Anwendung kehrt zum D3-G-Bootmodus zurück.

### D3-G-USB-Zugriffsfehler unter Linux

Bei `LIBUSB_ERROR_ACCESS` oder `Failed to open USB Port` verbinden Sie USB erneut, wechseln erneut in den Firmware Download Mode und wählen **Erneut prüfen**. Prüfen Sie, ob das aktuelle offizielle `.deb` installiert ist und Sie eine aktive lokale Desktopsitzung verwenden. Die Verbindungsanzeige allein garantiert keine USB-Zugriffsrechte. Verbinden Sie nur ein D3-G-Board und starten Sie die Anwendung als normaler Benutzer.

### AI-G-Verbindungs- oder Synchronisationsfehler

Prüfen Sie:

1. Stromversorgung
2. Firmware Download Mode
3. Richtigen COM-Port

Bei `Failed open port` prüfen Sie FWDN-USB-Type-C und den gewählten Port. Bei `TCP Socket Open Fail` prüfen Sie Ethernet-Kabel, Adapter und `192.168.0.8/24`.

### VCP-G-Verbindungsfehler

Prüfen Sie:

1. Stromversorgung
2. Firmware Download Mode
3. Richtigen COM-Port

Bei `GetLastError : 22` prüfen Sie die FWDN-USB-Type-C-Verbindung.

### Kein COM-Port erscheint

1. Prüfen Sie die Stromversorgung.
2. Verbinden Sie das USB-Datenkabel erneut.
3. Wiederholen Sie den Firmware Download Mode.
4. Aktualisieren Sie die Liste.

Wählen Sie unter Linux zuerst einen Port. Verwenden Sie **Temporären Zugriff gewähren** nur, wenn die Schaltfläche angezeigt wird. Startet die Authentifizierung nicht, prüfen Sie `pkexec`, `setfacl` und den System-Authentifizierungsagenten.

### Flashen schlägt vollständig fehl

Bei `Failed to write in eFlash` oder `Failed FWDN` beginnen Sie nach Meldung wieder mit dem ersten Einrichtungsschritt. Trennen Sie das Board nicht während eines laufenden Schreibvorgangs.

## 3. Protokolldateien

Geben Sie bei Hilfsanfragen vollständige Fehlermeldung, Boardname, Image-Version, Betriebssystem und Protokolldatei an.

Im Fehlerfenster kopiert **Details kopieren** die Fehlerinformationen; **Protokollordner öffnen** öffnet das Logverzeichnis. Geben Sie bei einer Supportanfrage auch die Anwendungsversion (**v0.9.0-b**), die Betriebssystemversion und das Protokoll an.

Windows-Protokollpfad:

```text
%LOCALAPPDATA%\Telechips\TOPST Imager\logs\topst-imager.log
```

Üblicher Linux-Protokollpfad:

```text
~/.local/share/Telechips/TOPST Imager/logs/topst-imager.log
```

Verwenden Sie **App-Optionen → Community fragen** oder besuchen Sie die [TOPST-Community](https://community.topst.ai/).
