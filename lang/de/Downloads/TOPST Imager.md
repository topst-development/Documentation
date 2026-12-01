# TOPST Imager

Laden Sie TOPST Imager herunter, um Betriebssystem- oder Firmware-Images auf TOPST D3-G, AI-G und VCP-G zu installieren.

> **Aktuelle Version: v0.9.0-b (Beta)**

## Download

| Betriebssystem | Architektur | Download | Dateigröße |
| --- | --- | --- | --- |
| Windows 10 / 11 | x86_64 | [Für Windows herunterladen (.zip)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Windows-x64.zip) | 28.4 MB |
| Ubuntu / Debian | amd64 | [Für Linux herunterladen (.tar.gz)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz) | 52.5 MB |

## Über das Ubuntu-PPA installieren

Unter Ubuntu 22.04 / 24.04 / 26.04 LTS (`amd64`) können Sie TOPST Imager aus dem [TOPST-PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager) installieren. Öffnen Sie ein Terminal und führen Sie folgende Befehle aus:

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

Fügen Sie das PPA auf jedem PC einmalig hinzu. Falls `add-apt-repository` nicht verfügbar ist, führen Sie `sudo apt update` und `sudo apt install software-properties-common` aus und versuchen Sie es erneut. Das PPA ist für Ubuntu vorgesehen; installieren Sie unter Debian das heruntergeladene `.deb`-Paket.

Starten Sie `topst-imager` **ohne `sudo`**.

## Paketinhalt

- Windows-ZIP: Installations-EXE, `SHA256SUMS.txt` und eine koreanisch-/englischsprachige `README.txt`.
- Linux-tar.gz: `topst-imager_0.9.0~b_amd64.deb`, `SHA256SUMS.txt` und eine koreanisch-/englischsprachige `README.txt`.

Entpacken Sie das Archiv vor der Installation. Folgen Sie der enthaltenen README oder dem unten verlinkten Benutzerhandbuch.

## SHA-256 der Archive

Diese Prüfsummen gelten für die heruntergeladenen Archive. Die enthaltene `SHA256SUMS.txt` prüft die Installations-EXE bzw. die `.deb`-Datei im Archiv.

| Datei | SHA-256 |
| --- | --- |
| `TOPST-Imager-0.9.0-b-Windows-x64.zip` | `8452b6c8de2e36b22ba8059628ca606c4210e13968fa222a29350b24047eeb84` |
| `TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz` | `afb66d6b0dc63b4ce8afce027ad15b2afa72ae9ad21e3b38affb7b23af07a637` |

## Installation und Verwendung

[TOPST Imager Benutzerhandbuch](https://topst.ai/tech/docs?page=Quick+Guide/TOPST+Imager+User+Guide.md)

## GitHub-Repository

Quellcode und Build-Anleitungen finden Sie im [GitHub-Repository von TOPST Imager](https://github.com/topst-development/topst-imager).
