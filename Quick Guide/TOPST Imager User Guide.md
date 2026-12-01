# TOPST Imager User Guide

> **Version:** This guide describes TOPST Imager **v0.9.0-b (beta)**.

> [TOPST Imager downloads](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) | [GitHub repository](https://github.com/topst-development/topst-imager)

TOPST Imager installs an operating system or firmware on a TOPST board. You do not need to know programming or electronics. Keep this guide open and follow one screen at a time.

> **Important:** Flashing can erase everything stored in the board's eMMC. Back up any files you need before you begin.

> **About the screenshots:** Red boxes and numbered circles were added only for this guide. They do not appear in TOPST Imager. Windows and Linux screenshots use the light theme. Dark-theme screens work in the same way.

> Progress values and port names in the flashing examples are illustrative.

## 1. Words You Will See

| Word | Simple meaning |
| --- | --- |
| Board / Device | The TOPST product on which the image will be installed. |
| Image | A file containing an operating system or firmware. |
| Flashing | Writing the selected image to the board. |
| Firmware Download Mode / Boot Mode | A special board state used for flashing. |
| FWDN | The tool TOPST Imager runs in the background. You do not run it yourself. |
| COM port | The USB serial connection used by AI-G and VCP-G. Linux displays it as `/dev/ttyUSB...` or `/dev/ttyACM...`. |
| eMMC | Storage built into the board. |

## 2. Supported Boards

| Board | Custom image | Connections used while flashing |
| --- | --- | --- |
| TOPST D3-G | `.fai` | Board power and FWDN USB Type-C data cable |
| TOPST AI-G | `.fai` | Board power, FWDN USB Type-C data cable, and Ethernet cable |
| TOPST VCP-G | `.rom` | Board power and FWDN USB Type-C data cable |

Use a USB Type-C cable that supports **data transfer**. A charge-only cable will not work.

## 3. Prepare Before Starting

- The correct TOPST board and its power adapter
- A USB Type-C data cable
- An Ethernet cable when using AI-G
- A computer connected to the internet when using an official image
- Enough free disk space for both the compressed download and the extracted package
- A backup of important data on the board

While flashing is in progress:

- Do not turn off the board or computer.
- Do not disconnect the USB or Ethernet cable.
- Do not close TOPST Imager.
- Do not let the computer enter sleep mode.

## 4. App Options

Select **App Options** at the bottom-left of the main window.

![TOPST Imager App Options](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20App%20Options.png)

1. **Language:** Selecting a language changes the screen immediately so that you can preview it.
2. **TOPST Imager User Guide:** Opens this user guide in your web browser.
3. **Ask the Community:** Opens the [TOPST Community](https://community.topst.ai/).
4. **Save:** Keeps the selected language. **Cancel**, the `Esc` key, or clicking outside the window restores the language that was active before the window opened.

Supported languages are Korean, English, Japanese, Simplified Chinese, Traditional Chinese, Thai, and German. The light or dark appearance follows the operating system theme automatically.

---

# Windows

## 1. Install TOPST Imager

### 1.1 Requirements

- Windows 10 64-bit or later
- Windows 11 64-bit

### 1.2 Installation

1. Download the Windows ZIP from [TOPST Imager downloads](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) and extract it.
2. Double-click the installer.
3. Check the application name and version on the welcome page, and select **Next**.
4. Choose the installation folder and whether to create a desktop shortcut.
5. Select **Install**.
6. On the final page, select **Launch TOPST Imager now** to start the app.

The default installation folder is:

```text
%LOCALAPPDATA%\Programs\TOPST Imager
```

The installer supports Korean and English. The installer and TOPST Imager run as a standard user. TOPST Imager requests Windows administrator permission when installing the D3-G VTC driver. If an existing installation is detected, follow the prompts to close the app and reinstall it.

## 2. Select a Board, Operating System, and Version

### 2.1 Select the Board

![Select a TOPST board](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20Board%20Selection.png)

1. Select the board that matches the product in front of you.
2. Check that the row is highlighted and says **Selected**, and then select **Next**.

You can also double-click a board to continue. If you choose the wrong board, select **Back** and choose again.

### 2.2 Select an Operating System

![Select an official operating system or a custom image](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20OS%20Selection.png)

1. Select an operating system supplied by TOPST.
2. To use a file already stored on the computer, select **Use Custom Image**.
3. Select **Next**, or double-click the selected row.

### 2.3 Select a Version

![Select an image version](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20Version%20Selection.png)

1. Select the required version. Check its description, release date, download size, and extracted size.
2. Select **Flashing**.

- **Online download** is the compressed file size transferred from the internet.
- **Minimum required space** is the approximate disk space needed after extraction.

Unless your project requires a specific release, use the latest stable or recommended version.

### 2.4 Confirm Data Erasure

![Confirm the eMMC erase warning](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. Select **Cancel** if you need to check the board, image, or backup again.
2. Select **Confirm** only when you understand that the selected board's eMMC data may be deleted.

Selecting **Cancel** at this point does not erase the board.

## 3. Flash D3-G on Windows

D3-G uses three flashing setup steps on Windows.

### Preparation: Hardware Connections

1. Connect a **5V 5A power adapter** to D3-G and supply power.
2. Connect the board's FWDN USB Type-C port to the PC with a **USB Type-C data cable**.

### Step 1: Install the VTC Driver

![Install the D3-G VTC driver](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20D3-G%20Driver%20Installation.png)

1. Select **Install Driver**.
2. Approve the Windows administrator request.
3. Complete the VTC Driver Installer.
4. Return to TOPST Imager.
5. Select **Driver Installation Complete**.

You normally install this driver only once on each Windows computer. If you cancel the administrator request, no driver is installed; select **Install Driver** again when ready.

### Step 2: Enter Boot Mode and Detect the Board

![Enter D3-G boot mode and detect the board](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. Follow the flashing markers in the boot-mode animation.
2. Press and hold the **BOOT** button.
3. While holding the **BOOT** button, press and release the **RESET** button.
4. Release the **BOOT** button.
5. Select **Check Again** if the status does not refresh automatically.
6. When the status changes to connected, select **Start Flashing**.

In Windows Device Manager, a connected D3-G may appear under Universal Serial Bus controllers with a name similar to `Telechips TCCxxxx VTC USB Driver`.

### Step 3: Flashing

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20D3-G%20Flashing.png)

For an official image, the screen shows separate progress for:

1. Download
2. Extraction
3. Flashing

Each progress value changes from 0% to 100%. Wait for the **Complete** screen before disconnecting anything.

## 4. Flash AI-G on Windows

AI-G uses three flashing setup steps.

### Preparation: Hardware Connections

1. Connect a **5V 5A power adapter** to AI-G and supply power.
2. Connect the board's FWDN USB Type-C port to the PC with a **USB Type-C data cable**.
3. Connect AI-G directly to the PC with an **Ethernet cable**.

### Step 1: Ethernet Setup

**Before Setup: PC Network Setup Required**

![AI-G Ethernet adapter and network setup](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> The adapter name and `192.0.2.10/24` address shown before setup are examples. For flashing, configure the adapter connected to AI-G as `192.168.0.8/24`.

1. Open Windows network adapter settings (`Win + R`, enter `ncpa.cpl`) and open the IPv4 properties of the wired adapter connected to AI-G.
2. Set the address to `192.168.0.8` and subnet mask to `255.255.255.0` (prefix `24`). Leave Gateway and DNS empty unless your network administrator specifies otherwise.
3. Apply the settings and return to TOPST Imager.
4. Select that wired Ethernet adapter, and select **Refresh** if needed. Do not select Wi-Fi.
5. When **PC Network Setup Complete** appears, select **Next**.

TOPST Imager checks the adapter settings; it does not change or restore them. After using AI-G, restore your previous network settings yourself if needed.

**After Setup: PC Network Setup Complete**

![After Setup: PC Network Setup Complete](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### Step 2: Boot Mode and COM Port

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. Follow the on-screen boot-mode animation.
2. Press and hold the **BOOT** button.
3. Press and release the **RESET** button.
4. Release the **BOOT** button.
5. Select the COM port that belongs to AI-G.
6. Check the board power, USB Type-C cable, and Ethernet cable.
7. Continue to flashing.

If several COM ports are listed, disconnect the AI-G USB cable briefly. The port that disappears is normally the AI-G port. Reconnect the cable, repeat boot mode, and select that port.

### Step 3: Flashing

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20AI-G%20Flashing.png)

Wait until flashing reaches 100% and the **Complete** screen appears.

## 5. Flash VCP-G on Windows

VCP-G uses two flashing setup steps.

### Preparation: Hardware Connections

1. Connect a **12V 1A power adapter** to VCP-G and supply power.
2. Connect the board's FWDN USB Type-C port to the PC with a **USB Type-C data cable**.

### Step 1: Boot Mode and COM Port

![VCP-G boot mode and COM port selection](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. Hold the **FWDN** button, press and release **RESET**, and then release **FWDN**, following the on-screen animation.
2. Select the COM port belonging to VCP-G.
3. Recheck board power and the FWDN USB Type-C data cable.
4. Select **Start Flashing** when the correct port is selected.

### Step 2: Flashing

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20VCP-G%20Flashing.png)

Wait until flashing reaches 100% and the **Complete** screen appears.

## 6. Use a Custom Image on Windows

### 6.1 Select a Custom Image

**D3-G / AI-G (.fai)**

![Custom FAI image selection for D3-G and AI-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![Custom ROM image selection for VCP-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. Select the correct board first.
2. On the operating-system screen, click **Use Custom Image** once.
3. Select **Next**, or double-click **Use Custom Image**.
4. Either drag the file into the drop area or select the browse button.
5. Check the selected file name, and then continue.

Use the correct file type:

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

A custom image is already on the computer, so the **Download** and **Extract** progress rows are hidden. The same board-specific driver, network, boot-mode, COM-port, and flashing steps still apply.

### 6.2 Flashing

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. After Flashing Completes

1. Confirm that the **Complete** screen is visible.
2. Wait until TOPST Imager says the operation is finished.
3. Turn off the board safely.
4. Disconnect the FWDN cable or reconnect the cables for normal use.
5. Turn on the board and check that the new operating system starts.

Remember these three rules:

1. Select the board and image carefully.
2. Never disconnect power or cables while flashing is active.
3. When an error appears, check every listed item from top to bottom.

---

# Linux

## 1. Install TOPST Imager

### 1.1 Requirements

Use the package built for your supported Ubuntu/Debian release on a <strong>64-bit Intel/AMD PC (<code>x86_64</code> / <code>amd64</code>)</strong>. The current release does not support 32-bit x86 or ARM.

The `.deb` package includes the Qt runtime, Linux FWDN tools, and supporting firmware. A separate Qt SDK or Qt Creator installation is not required. APT installs the required system dependencies:

- `unzip` for official image packages
- `acl` for temporary AI-G/VCP-G serial-device access
- `pkexec` (or `policykit-1` on distributions using the older package name) for authentication
- `udev` for D3-G USB access
- `libxcb-cursor0` and the other system libraries required by the package

Log in at the PC's local graphical desktop. D3-G automatic USB access uses the active desktop session; an SSH login alone is insufficient. AI-G/VCP-G temporary-access authentication also needs a working system authentication agent.

Start TOPST Imager as your normal user. Administrator permission is used to install the package or, when required, to grant temporary AI-G/VCP-G serial-device access.

### 1.2 Installation

**Install using the Ubuntu PPA**

On Ubuntu 22.04 / 24.04 / 26.04 LTS (`amd64`), install TOPST Imager from the [TOPST PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager). Open a terminal and run:

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

Add the PPA once per PC. If `add-apt-repository` is unavailable, run `sudo apt update` and `sudo apt install software-properties-common`, then retry. The PPA is for Ubuntu; on Debian, install the downloaded `.deb` package.

**Install the downloaded package**

Use the official `.deb` package for your supported OS. For **v0.9.0-b**, the Debian package version is **`0.9.0~b`** and the filename is `topst-imager_0.9.0~b_amd64.deb`.

Download the Linux tar.gz from [TOPST Imager downloads](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) and extract it. Open a terminal in the extracted folder and run:

```bash
sha256sum -c SHA256SUMS.txt
sudo apt update
sudo apt install ./topst-imager_0.9.0~b_amd64.deb
topst-imager
```

Run the final `topst-imager` command **without `sudo`**. You can also launch TOPST Imager from the application menu.

The package installs the app under `/opt/topst-imager` and a launcher in `/usr/bin`. It also installs and reloads the D3-G USB access rule. After installation, reconnect the board's USB cable while logged in at the local desktop.

The Linux tar.gz on the download page contains the `.deb` installation package, README and checksum file. Installing the extracted `.deb` also installs the Qt runtime and D3-G udev rule.

## 2. Select a Board, Operating System, and Version

### 2.1 Select the Board

![Select a TOPST board](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20Board%20Selection.png)

1. Select the board that matches the product in front of you.
2. Check that the row is highlighted and says **Selected**, and then select **Next**.

You can also double-click a board to continue. If you choose the wrong board, select **Back** and choose again.

### 2.2 Select an Operating System

![Select an official operating system or a custom image](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20OS%20Selection.png)

1. Select an operating system supplied by TOPST.
2. To use a file already stored on the computer, select **Use Custom Image**.
3. Select **Next**, or double-click the selected row.

### 2.3 Select a Version

![Select an image version](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20Version%20Selection.png)

1. Select the required version. Check its description, release date, download size, and extracted size.
2. Select **Flashing**.

- **Online download** is the compressed file size transferred from the internet.
- **Minimum required space** is the approximate disk space needed after extraction.

Unless your project requires a specific release, use the latest stable or recommended version.

### 2.4 Confirm Data Erasure

![Confirm the eMMC erase warning](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. Select **Cancel** if you need to check the board, image, or backup again.
2. Select **Confirm** only when you understand that the selected board's eMMC data may be deleted.

Selecting **Cancel** at this point does not erase the board.

## 3. Flash D3-G on Linux

D3-G has two flashing setup steps on Linux because the Windows VTC Driver Installer step is not shown.

### Preparation: Hardware Connections

Log in at the PC's local desktop and connect only one D3-G board.

1. Connect a **5V 5A power adapter** to D3-G and supply power.
2. Connect the board's FWDN USB Type-C port to the PC with a **USB Type-C data cable**.

### Step 1: Boot Mode and Board Detection

![D3-G boot mode and board detection on Linux](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. Press and hold **BOOT**, press and release **RESET**, and then release **BOOT**.
2. Select **Check Again** if needed.
3. When the board is detected and **Start Flashing** is enabled, select **Start Flashing**.

The `.deb` installs a udev rule for the D3-G FWDN USB device (`140e:b201`). The operating system grants the active local desktop user read/write access on each USB connection, including USB re-enumeration during FWDN. **D3-G has no Grant Temporary Access button.** Its access is managed by the desktop session and USB connection, rather than an app-level temporary serial ACL.

If **Start Flashing** remains disabled, reconnect USB, repeat boot-mode entry, and select **Check Again**. If access is still unavailable, reinstall the current official `.deb` and verify that you are logged in at the PC desktop. Do not launch the app with `sudo`.

### Step 2: Flashing

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20D3-G%20Flashing.png)

Wait for download, extraction, and flashing to finish. Custom `.fai` images show only flashing progress.

Wait for the **Complete** screen; an individual progress value reaching 100% does not by itself mean that all FWDN work has finished.

## 4. Flash AI-G on Linux

AI-G has three flashing setup steps.

### Preparation: Hardware Connections

1. Connect a **5V 5A power adapter** to AI-G and supply power.
2. Connect the board's FWDN USB Type-C port to the PC with a **USB Type-C data cable**.
3. Connect AI-G directly to the PC with an **Ethernet cable**.

### Step 1: Ethernet Setup

**Before Setup: PC Network Setup Required**

![AI-G Ethernet setup on Linux](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> The adapter name and `192.0.2.10/24` address shown before setup are examples. For flashing, configure the adapter connected to AI-G as `192.168.0.8/24`.

TOPST Imager does not automatically change the Linux Ethernet address. Set it in the Linux network settings:

1. Open **Settings → Network**.
2. Open the wired connection connected to AI-G.
3. Set IPv4 to **Manual**.
4. Address: `192.168.0.8`
5. Netmask: `255.255.255.0`, or prefix length `24`
6. Leave Gateway and DNS empty unless your network administrator tells you otherwise.
7. Apply the change, reconnect the wired connection, and return to TOPST Imager.

Back in TOPST Imager, select the wired adapter connected to AI-G, select **Refresh** if needed, and select **Next** when **PC Network Setup Complete** appears. The app does not restore your network settings afterward.

**After Setup: PC Network Setup Complete**

![After Setup: PC Network Setup Complete](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### Step 2: Boot Mode, COM Port, and Temporary Access

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. Follow the boot-mode animation: hold **BOOT**, press and release **RESET**, then release **BOOT**.
2. Select the AI-G port, such as `/dev/ttyUSB0` or `/dev/ttyACM0`.
3. If **Grant Temporary Access** appears, select it and approve the system authentication dialog.
4. Once the selected port is readable and writable and the network is ready, select **Start Flashing**.

The permission button is shown only when the current user lacks read/write access; it is not determined by a particular numeric permission such as `600`. An already-accessible port needs no authentication.

Temporary access is granted only to the selected serial device for the current user. It is released after FWDN finishes, fails or is canceled, or when leaving setup. You do not need permanent `dialout` membership. If authentication is canceled or fails, follow the error message and try again.

### Step 3: Flashing

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20AI-G%20Flashing.png)

Wait until the **Complete** screen appears.

## 5. Flash VCP-G on Linux

VCP-G uses two flashing setup steps on Linux, just as it does on Windows.

### Preparation: Hardware Connections

1. Connect a **12V 1A power adapter** to VCP-G and supply power.
2. Connect the board's FWDN USB Type-C port to the PC with a **USB Type-C data cable**.

### Step 1: Boot Mode, COM Port, and Temporary Access

![VCP-G boot mode, COM port, and temporary access on Linux](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. Hold **FWDN**, press and release **RESET**, then release **FWDN**, following the boot-mode guide.
2. Select the VCP-G port, such as `/dev/ttyUSB0` or `/dev/ttyACM0`.
3. If **Grant Temporary Access** appears, select it and approve system authentication. If the port is already readable and writable, this button is not needed.
4. Select **Start Flashing** when the selected port is accessible.

As with AI-G, access is limited to the selected serial device and current user, and is released when the FWDN operation ends or setup is left.

### Step 2: Flashing

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20VCP-G%20Flashing.png)

Wait until flashing reaches 100% and the **Complete** screen appears. A custom `.rom` image shows only flashing progress.

## 6. Use a Custom Image on Linux

### 6.1 Select a Custom Image

**D3-G / AI-G (.fai)**

![Custom FAI image selection for D3-G and AI-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![Custom ROM image selection for VCP-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. Select the correct board first.
2. On the operating-system screen, click **Use Custom Image** once.
3. Select **Next**, or double-click **Use Custom Image**.
4. Either drag the file into the drop area or select the browse button.
5. Check the selected file name, and then continue.

Use the correct file type:

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

A custom image is already on the computer, so the **Download** and **Extract** progress rows are hidden. The same board-specific driver, network, boot-mode, COM-port, and flashing steps still apply.

### 6.2 Flashing

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/en/Linux/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. After Flashing Completes

1. Confirm that the **Complete** screen is visible.
2. Wait until TOPST Imager says the operation is finished.
3. Turn off the board safely.
4. Disconnect the FWDN cable or reconnect the cables for normal use.
5. Turn on the board and check that the new operating system starts.

Remember these three rules:

1. Select the board and image carefully.
2. Never disconnect power or cables while flashing is active.
3. When an error appears, check every listed item from top to bottom.

---

# Troubleshooting and Reference

## 1. Downloads, Retries, and Temporary Files

For an official image, TOPST Imager:

1. Creates a temporary working folder.
2. Downloads the ZIP package.
3. Extracts the package into the temporary folder.
4. Runs the board-specific FWDN executable.
5. Deletes the downloaded and extracted temporary data after successful flashing or cancellation.

If the internet connection stops during a download, keep TOPST Imager open and reconnect the network. The application automatically retries and resumes from the partial download when the server supports it. The status appears in the selected application language.

Some recoverable flashing errors keep the prepared package temporarily so you can return to the instructed setup step without downloading it again.

If a download error offers **Retry**, restore the network connection and select **Retry**. The app can resume the partial download when supported by the server.

## 2. When an Error Window Appears

TOPST Imager detects known FWDN errors and immediately opens an error window. If the window shows a three-second countdown, read the message; after the countdown the app returns to the required recovery step. Select **Confirm** after checking the listed items.

### D3-G Connection Error

Check:

1. Board power connection
2. FWDN USB Type-C cable connection
3. Firmware Download Mode entry

The application returns to the D3-G boot-mode step.

### D3-G USB Access Error on Linux

For `LIBUSB_ERROR_ACCESS` or `Failed to open USB Port`, reconnect the USB cable, repeat Firmware Download Mode, and select **Check Again**. Verify that the current official `.deb` is installed and that you are using an active local desktop session. A connected indicator alone does not prove that USB access is allowed. Connect only one D3-G and run the app as your normal user.

### AI-G Connection or Synchronization Error

Check:

1. Board power connection
2. Firmware Download Mode entry
3. Correct COM-port selection

If the message specifically says `Failed open port`, check the FWDN USB Type-C cable and selected port. If it says `TCP Socket Open Fail`, check the Ethernet cable, adapter, and `192.168.0.8/24` network setting.

### VCP-G Connection Error

Check:

1. Board power connection
2. Firmware Download Mode entry
3. Correct COM-port selection

If `GetLastError : 22` appears, check the FWDN USB Type-C cable connection.

### No COM Port Appears

1. Check board power.
2. Reconnect the USB data cable.
3. Repeat Firmware Download Mode.
4. Refresh the port list.

On Linux, select the port first. Use **Grant Temporary Access** only if that button is shown. If authentication cannot start, check that `pkexec` and `setfacl` are installed and that a system authentication agent is running.

### Flashing Fails Completely

If the error says `Failed to write in eFlash` or `Failed FWDN`, follow the message and restart from the first flashing setup step. Do not disconnect the board while a write operation is still active.

## 3. Log Files

When requesting help, include the complete error message, board name, selected image version, operating system, and the log file.

In the error window, **Copy Details** copies the error information and **Open Log Folder** opens the log directory. Include the app version (**v0.9.0-b**), your OS version and the log when requesting help.

Windows log location:

```text
%LOCALAPPDATA%\Telechips\TOPST Imager\logs\topst-imager.log
```

Typical Linux log location:

```text
~/.local/share/Telechips/TOPST Imager/logs/topst-imager.log
```

If you still need help, use **App Options → Ask the Community** or visit the [TOPST Community](https://community.topst.ai/).
