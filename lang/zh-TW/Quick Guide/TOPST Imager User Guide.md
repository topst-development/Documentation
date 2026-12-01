# TOPST Imager 使用者指南

> **適用版本：** 本指南適用於 TOPST Imager **v0.9.0-b（測試版）**。

> [TOPST Imager 下載](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) | [GitHub 儲存庫](https://github.com/topst-development/topst-imager)

TOPST Imager 用於在 TOPST 開發板上安裝作業系統或韌體。不需要程式設計或電子知識。請保持本指南開啟，逐一依畫面操作。

> **重要：** 燒錄可能會清除開發板 eMMC 中的所有內容。開始前請備份所需檔案。

> **關於畫面擷取：** 紅框和帶數字的圓圈僅為本指南加入，不會在 TOPST Imager 中顯示。圖片使用 Windows 與 Linux 的淺色佈景主題；深色主題的操作方式相同。

> 燒錄範例畫面中的進度值與連接埠名稱僅供說明。

## 1. 畫面中的術語

| 術語 | 簡單說明 |
| --- | --- |
| Board / Device | 要安裝映像檔的 TOPST 產品。 |
| Image | 包含作業系統或韌體的檔案。 |
| Flashing | 將所選映像檔寫入開發板。 |
| Firmware Download Mode / Boot Mode | 用於燒錄的特殊開發板狀態。 |
| FWDN | TOPST Imager 在背景執行的工具，不需要自行啟動。 |
| COM port | AI-G 和 VCP-G 使用的 USB 序列連線。Linux 顯示為 `/dev/ttyUSB...` 或 `/dev/ttyACM...`。 |
| eMMC | 開發板內建儲存裝置。 |

## 2. 支援的開發板

| 開發板 | 自訂映像檔 | 燒錄時使用的連線 |
| --- | --- | --- |
| TOPST D3-G | `.fai` | 開發板電源與 FWDN USB Type-C 資料傳輸線 |
| TOPST AI-G | `.fai` | 開發板電源、FWDN USB Type-C 資料傳輸線與乙太網路線 |
| TOPST VCP-G | `.rom` | 開發板電源與 FWDN USB Type-C 資料傳輸線 |

請使用支援**資料傳輸**的 USB Type-C 線。僅供充電的線材無法使用。

## 3. 開始前準備

- 正確的 TOPST 開發板與電源供應器
- USB Type-C 資料傳輸線
- 使用 AI-G 時的乙太網路線
- 使用官方映像檔時可連接網際網路的電腦
- 能同時存放下載壓縮檔與解壓縮套件的足夠磁碟空間
- 開發板上重要資料的備份

燒錄期間：

- 不要關閉開發板或電腦。
- 不要拔除 USB 或乙太網路線。
- 不要關閉 TOPST Imager。
- 不要讓電腦進入睡眠。

## 4. 應用程式選項

選取主視窗左下角的 **應用程式選項**。

![TOPST Imager 應用程式選項](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20App%20Options.png)

1. **語言：** 選取語言後立即切換畫面，以便預覽。
2. **TOPST Imager 使用者指南：** 在瀏覽器中開啟本使用者指南。
3. **前往社群提問：** 開啟 [TOPST 社群](https://community.topst.ai/)。
4. **儲存：** 儲存所選語言。選取 **取消**、按 `Esc` 或點選視窗外部，會恢復開啟視窗前的語言。

支援韓文、英文、日文、簡體中文、繁體中文、泰文與德文。淺色或深色外觀自動跟隨作業系統佈景主題。

---

# Windows

## 1. 安裝 TOPST Imager

### 1.1 系統需求

- Windows 10 64 位元或更新版本
- Windows 11 64 位元

### 1.2 安裝

1. 從[TOPST Imager 下載](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md)下載 Windows ZIP 並解壓縮。
2. 按兩下安裝檔。
3. 在歡迎頁面確認應用程式名稱與版本，然後選取 **Next**。
4. 選擇安裝資料夾，以及是否建立桌面捷徑。
5. 選取 **Install**。
6. 在最後一頁選取 **Launch TOPST Imager now** 啟動應用程式。

預設安裝路徑：

```text
%LOCALAPPDATA%\Programs\TOPST Imager
```

安裝程式支援韓文與英文，上述按鈕名稱為英文版顯示文字。安裝程式和應用程式以一般使用者權限執行。安裝 D3-G VTC 驅動程式時，TOPST Imager 會要求 Windows 管理員授權。偵測到既有安裝時，請依提示關閉應用程式並重新安裝。

## 2. 選取開發板、作業系統與版本

### 2.1 選取開發板

![選取 TOPST 開發板](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20Board%20Selection.png)

1. 選取與手邊產品一致的開發板。
2. 確認該列反白並顯示 **已選擇**，再選取 **下一步**。

也可按兩下開發板繼續。選錯時選取 **返回** 返回重選。

### 2.2 選取作業系統

![選取官方作業系統或自訂映像檔](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20OS%20Selection.png)

1. 選取 TOPST 提供的作業系統。
2. 使用電腦中的檔案時選取 **使用自訂映像**。
3. 選取 **下一步** 或按兩下所選列。

### 2.3 選取版本

![選取映像檔版本](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20Version%20Selection.png)

1. 選取所需版本，檢查說明、發行日期、下載大小與解壓縮大小。
2. 選取 **燒錄**。

- **線上下載** 是從網際網路傳輸的壓縮檔大小。
- **最低所需空間** 是解壓縮後預計所需的磁碟空間。

除非專案要求特定版本，否則使用最新穩定版或建議版本。

### 2.4 確認清除資料

![確認 eMMC 清除警告](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. 需要重新檢查開發板、映像檔或備份時，選取 **取消**。
2. 只有瞭解所選開發板的 eMMC 資料可能被刪除後，才選取 **確認**。

此時選取 **取消** 不會清除開發板。

## 3. 在 Windows 上燒錄 D3-G

Windows 上的 D3-G 燒錄設定分為三步。

### 準備：連接硬體

1. 將**5V 5A電源供應器**連接至D3-G並供電。
2. 使用**USB Type-C資料傳輸線**將開發板的FWDN USB Type-C連接埠連接至PC。

### 步驟 1：安裝 VTC 驅動程式

![安裝 D3-G VTC 驅動程式](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20D3-G%20Driver%20Installation.png)

1. 選取 **安裝驅動程式**。
2. 核准 Windows 管理員要求。
3. 完成 VTC 驅動程式安裝。
4. 返回 TOPST Imager。
5. 選取 **驅動程式安裝完成**。

通常每部 Windows 電腦只需安裝一次。取消管理員要求就不會安裝驅動程式；準備好後再次選取 **安裝驅動程式**。

### 步驟 2：進入開機模式並偵測開發板

![進入 D3-G 開機模式並偵測開發板](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. 按開機模式動畫的閃爍標記操作。
2. 按住 **BOOT** 按鈕。
3. 按住 **BOOT** 按鈕 時按下並放開 **RESET** 按鈕。
4. 放開 **BOOT** 按鈕。
5. 狀態未自動更新時選取 **重新檢查**。
6. 狀態變為已連接後選取 **開始燒錄**。

Windows 裝置管理員的通用序列匯流排控制器下，可能顯示類似 `Telechips TCCxxxx VTC USB Driver` 的名稱。

### 步驟 3：燒錄

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20D3-G%20Flashing.png)

官方映像檔分別顯示以下進度：

1. 下載
2. 解壓縮
3. 燒錄

各項進度從 0% 到 100%。請等待 **完成** 畫面後再中斷連線。

## 4. 在 Windows 上燒錄 AI-G

AI-G 燒錄設定分為三步。

### 準備：連接硬體

1. 將**5V 5A電源供應器**連接至AI-G並供電。
2. 使用**USB Type-C資料傳輸線**將開發板的FWDN USB Type-C連接埠連接至PC。
3. 使用**Ethernet網路線**將AI-G直接連接至PC。

### 步驟 1：設定乙太網路

**設定前：需要設定PC網路**

![AI-G 乙太網路介面卡與網路設定](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> 設定前畫面中的介面卡名稱與`192.0.2.10/24`位址僅供說明。燒錄時，請將連接AI-G的介面卡設為`192.168.0.8/24`。

1. 開啟 Windows 網路介面卡設定（按 `Win + R` 輸入 `ncpa.cpl`），開啟連接 AI-G 的有線介面卡之 IPv4 內容。
2. 將 IP 位址設為 `192.168.0.8`、子網路遮罩設為 `255.255.255.0`（前綴長度 `24`）。除非網路管理員另有指示，否則閘道與 DNS 留空。
3. 套用設定並返回 TOPST Imager。
4. 選取該有線介面卡，必要時選取 **重新整理**；不要選取 Wi-Fi。
5. 顯示 **PC網路設定完成** 後，選取 **下一步**。

TOPST Imager 僅檢查設定，不會變更或還原網路位址。使用 AI-G 後，如有需要，請自行還原原本的網路設定。

**設定後：PC網路設定完成**

![設定後：PC網路設定完成](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### 步驟 2：開機模式與 COM 連接埠

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 按畫面開機模式動畫操作。
2. 按住 **BOOT** 按鈕。
3. 按下並放開 **RESET** 按鈕。
4. 放開 **BOOT** 按鈕。
5. 選取 AI-G 的 COM 連接埠。
6. 檢查電源、USB Type-C 資料傳輸線與乙太網路線。
7. 繼續燒錄。

有多個 COM 連接埠時，可暫時拔下 AI-G USB 線。消失的通常屬於 AI-G。重新連接、再次進入開機模式，再選取該連接埠。

### 步驟 3：燒錄

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20AI-G%20Flashing.png)

等待達到 100% 並出現 **完成** 畫面。

## 5. 在 Windows 上燒錄 VCP-G

VCP-G 燒錄設定分為兩步。

### 準備：連接硬體

1. 將**12V 1A電源供應器**連接至VCP-G並供電。
2. 使用**USB Type-C資料傳輸線**將開發板的FWDN USB Type-C連接埠連接至PC。

### 步驟 1：開機模式與 COM 連接埠

![VCP-G 開機模式與 COM 連接埠選取](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 依動畫指示按住 **FWDN**，按下並放開 **RESET**，然後放開 **FWDN**。
2. 選取 VCP-G 的 COM 連接埠。
3. 再次檢查電源與 FWDN USB Type-C 資料傳輸線。
4. 確認連接埠正確後選取 **開始燒錄**。

### 步驟 2：燒錄

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20VCP-G%20Flashing.png)

等待達到 100% 並出現 **完成** 畫面。

## 6. 在 Windows 上使用自訂映像檔

### 6.1 選擇自訂映像

**D3-G / AI-G (.fai)**

![為 D3-G 和 AI-G 選取自訂 FAI 映像檔](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![為 VCP-G 選取自訂 ROM 映像檔](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. 先選取正確的開發板。
2. 在作業系統畫面按一下 **使用自訂映像**。
3. 選取 **下一步** 或按兩下 **使用自訂映像**。
4. 將檔案拖入放置區域，或選取瀏覽按鈕。
5. 檢查檔名後繼續。

使用正確格式：

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

檔案已在本機，因此 **下載** 和 **解壓縮** 進度列會隱藏。對應開發板的驅動程式、網路、開機模式、COM 連接埠與燒錄步驟仍適用。

### 6.2 燒錄

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. 燒錄完成後

1. 確認 **完成** 畫面可見。
2. 等待應用程式說明操作已完成。
3. 安全關閉開發板電源。
4. 拔除 FWDN 線，或還原正常使用的接線。
5. 開機並檢查新作業系統是否啟動。

記住三條規則：

1. 仔細選取開發板與映像檔。
2. 燒錄時絕不拔線或斷電。
3. 出現錯誤時，從上到下檢查所有列出項目。

---

# Linux

## 1. 安裝 TOPST Imager

### 1.1 系統需求

請使用適用於受支援 Ubuntu/Debian 版本的 <strong>64 位元 Intel/AMD PC（<code>x86_64</code> / <code>amd64</code>）</strong> 套件。目前不支援 32 位元 x86 與 ARM。

`.deb` 包含 Qt 執行階段、Linux FWDN 工具與配套韌體，不必另外安裝 Qt SDK 或 Qt Creator。APT 會安裝必要的系統相依套件：

- 用於解壓縮官方映像套件的 `unzip`
- 用於 AI-G/VCP-G 暫時序列裝置存取的 `acl`
- 用於驗證的 `pkexec`（使用舊套件結構的發行版為 `policykit-1`）
- 用於 D3-G USB 存取的 `udev`
- `libxcb-cursor0` 及套件所需的其他系統程式庫

請登入 PC 的本機圖形桌面。D3-G 自動 USB 權限使用作用中的桌面工作階段，僅以 SSH 登入無法取得此權限。AI-G/VCP-G 的暫時存取驗證也需要運作中的系統驗證代理程式。

請以一般使用者執行 TOPST Imager。管理員權限僅用於安裝套件，以及需要時授予 AI-G/VCP-G 暫時序列裝置權限。

### 1.2 安裝

**透過 Ubuntu PPA 安裝**

在 Ubuntu 22.04 / 24.04 / 26.04 LTS（`amd64`）上，可透過 [TOPST PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager) 安裝 TOPST Imager。開啟終端機並執行以下指令：

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

每台 PC 只需註冊一次 PPA。若找不到 `add-apt-repository` 指令，請先執行 `sudo apt update` 和 `sudo apt install software-properties-common`，然後重試。PPA 適用於 Ubuntu；Debian 使用者請安裝下載的 `.deb` 套件。

**安裝下載的套件**

請使用適用於目前受支援 OS 的官方 `.deb` 套件。**v0.9.0-b** 對應的 Debian 套件版本為 **`0.9.0~b`**，檔名為 `topst-imager_0.9.0~b_amd64.deb`。

從[TOPST Imager 下載](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md)下載 Linux tar.gz 並解壓縮。在解壓縮後的資料夾開啟終端機，執行以下指令：

```bash
sha256sum -c SHA256SUMS.txt
sudo apt update
sudo apt install ./topst-imager_0.9.0~b_amd64.deb
topst-imager
```

執行最後的 `topst-imager` 指令時 **不要使用 `sudo`**。也可以從應用程式選單啟動 TOPST Imager。

套件將應用程式安裝到 `/opt/topst-imager`，並在 `/usr/bin` 加入啟動指令，同時安裝並重新載入 D3-G USB 存取規則。安裝後，請在已登入本機桌面的狀態下重新連接 USB。

下載頁面的 Linux tar.gz 包含 `.deb` 安裝套件、README 與校驗檔案。解壓縮後安裝 `.deb` 時，也會安裝 Qt 執行階段與 D3-G udev 規則。

## 2. 選取開發板、作業系統與版本

### 2.1 選取開發板

![選取 TOPST 開發板](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20Board%20Selection.png)

1. 選取與手邊產品一致的開發板。
2. 確認該列反白並顯示 **已選擇**，再選取 **下一步**。

也可按兩下開發板繼續。選錯時選取 **返回** 返回重選。

### 2.2 選取作業系統

![選取官方作業系統或自訂映像檔](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20OS%20Selection.png)

1. 選取 TOPST 提供的作業系統。
2. 使用電腦中的檔案時選取 **使用自訂映像**。
3. 選取 **下一步** 或按兩下所選列。

### 2.3 選取版本

![選取映像檔版本](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20Version%20Selection.png)

1. 選取所需版本，檢查說明、發行日期、下載大小與解壓縮大小。
2. 選取 **燒錄**。

- **線上下載** 是從網際網路傳輸的壓縮檔大小。
- **最低所需空間** 是解壓縮後預計所需的磁碟空間。

除非專案要求特定版本，否則使用最新穩定版或建議版本。

### 2.4 確認清除資料

![確認 eMMC 清除警告](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. 需要重新檢查開發板、映像檔或備份時，選取 **取消**。
2. 只有瞭解所選開發板的 eMMC 資料可能被刪除後，才選取 **確認**。

此時選取 **取消** 不會清除開發板。

## 3. 在 Linux 上燒錄 D3-G

不顯示 Windows VTC 驅動程式安裝步驟，因此 Linux 上分為兩步。

### 準備：連接硬體

登入 PC 的本機桌面，且僅連接一塊 D3-G。

1. 將**5V 5A電源供應器**連接至D3-G並供電。
2. 使用**USB Type-C資料傳輸線**將開發板的FWDN USB Type-C連接埠連接至PC。

### 步驟 1：開機模式與開發板偵測

![Linux 上的 D3-G 開機模式與開發板偵測](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. 按住 **BOOT**，按下並放開 **RESET**，然後放開 **BOOT**。
2. 必要時選取 **重新檢查**。
3. 偵測到開發板且 **開始燒錄** 可用後，選取 **開始燒錄**。

`.deb` 會安裝 D3-G FWDN USB（`140e:b201`）的 udev 規則。每次 USB 連接時，OS 都會向目前作用中的本機桌面使用者授予讀寫權限，包括 FWDN 期間的 USB 重新辨識。**D3-G 沒有「授予暫時權限」按鈕。** 權限由桌面工作階段與 USB 連接管理，不使用應用程式層級的暫時序列 ACL。

若 **開始燒錄** 仍無法使用，請重新連接 USB、再次進入開機模式並選取 **重新檢查**。仍無法存取時，請重新安裝最新官方 `.deb`，並確認已登入 PC 的本機桌面。不要以 `sudo` 啟動應用程式。

### 步驟 2：燒錄

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20D3-G%20Flashing.png)

等待下載、解壓縮與燒錄完成。自訂 `.fai` 映像檔僅顯示燒錄進度。

單一進度達到 100% 不一定表示所有 FWDN 作業已結束，請等待 **完成** 頁面。

## 4. 在 Linux 上燒錄 AI-G

AI-G 燒錄設定分為三步。

### 準備：連接硬體

1. 將**5V 5A電源供應器**連接至AI-G並供電。
2. 使用**USB Type-C資料傳輸線**將開發板的FWDN USB Type-C連接埠連接至PC。
3. 使用**Ethernet網路線**將AI-G直接連接至PC。

### 步驟 1：設定乙太網路

**設定前：需要設定PC網路**

![Linux 上的 AI-G 乙太網路設定](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> 設定前畫面中的介面卡名稱與`192.0.2.10/24`位址僅供說明。燒錄時，請將連接AI-G的介面卡設為`192.168.0.8/24`。

Linux 乙太網路位址不會自動變更，請在網路設定中指定：

1. 開啟 **設定 → 網路**。
2. 開啟連接 AI-G 的有線連線。
3. 將 IPv4 設為**手動**。
4. 位址：`192.168.0.8`
5. 子網路遮罩：`255.255.255.0`，或前綴長度 `24`
6. 除非網路管理員另有要求，否則閘道與 DNS 留空。
7. 套用變更，重新連接有線網路，返回 TOPST Imager。

返回 TOPST Imager，選取連接 AI-G 的有線介面卡，必要時選取 **重新整理**；顯示 **PC網路設定完成** 後選取 **下一步**。應用程式不會在使用後還原網路設定。

**設定後：PC網路設定完成**

![設定後：PC網路設定完成](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### 步驟 2：開機模式、COM 連接埠與暫時存取

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 依動畫指示按住 **BOOT**，按下並放開 **RESET**，然後放開 **BOOT**。
2. 選取 AI-G 連接埠，例如 `/dev/ttyUSB0` 或 `/dev/ttyACM0`。
3. 若顯示 **授予暫時權限**，請選取並完成系統驗證。
4. 確認連接埠可讀寫且網路就緒後，選取 **開始燒錄**。

權限按鈕僅在目前使用者沒有讀寫權限時顯示，並非依 `600` 等固定權限數值判斷。已可存取的連接埠無須再次驗證。

暫時權限僅授予目前使用者所選的序列裝置，並在 FWDN 完成、失敗、取消或離開設定頁面時撤銷。不必永久加入 `dialout` 群組。若取消驗證或驗證失敗，請依錯誤提示重試。

### 步驟 3：燒錄

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20AI-G%20Flashing.png)

等待 **完成** 畫面。

## 5. 在 Linux 上燒錄 VCP-G

與 Windows 一樣，燒錄設定分為兩步。

### 準備：連接硬體

1. 將**12V 1A電源供應器**連接至VCP-G並供電。
2. 使用**USB Type-C資料傳輸線**將開發板的FWDN USB Type-C連接埠連接至PC。

### 步驟 1：開機模式、COM 連接埠與暫時存取

![Linux 上的 VCP-G 開機模式、COM 連接埠與暫時存取](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 依指示按住 **FWDN**，按下並放開 **RESET**，然後放開 **FWDN**。
2. 選取 VCP-G 連接埠，例如 `/dev/ttyUSB0` 或 `/dev/ttyACM0`。
3. 若顯示 **授予暫時權限**，選取並完成系統驗證；連接埠已可讀寫時無須此操作。
4. 可存取連接埠後選取 **開始燒錄**。

與 AI-G 相同，權限僅授予目前使用者所選的序列裝置，並在 FWDN 結束或離開設定頁面時撤銷。

### 步驟 2：燒錄

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20VCP-G%20Flashing.png)

等待達到 100% 並出現 **完成** 畫面。自訂 `.rom` 映像檔僅顯示燒錄進度。

## 6. 在 Linux 上使用自訂映像檔

### 6.1 選擇自訂映像

**D3-G / AI-G (.fai)**

![為 D3-G 和 AI-G 選取自訂 FAI 映像檔](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![為 VCP-G 選取自訂 ROM 映像檔](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. 先選取正確的開發板。
2. 在作業系統畫面按一下 **使用自訂映像**。
3. 選取 **下一步** 或按兩下 **使用自訂映像**。
4. 將檔案拖入放置區域，或選取瀏覽按鈕。
5. 檢查檔名後繼續。

使用正確格式：

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

檔案已在本機，因此 **下載** 和 **解壓縮** 進度列會隱藏。對應開發板的驅動程式、網路、開機模式、COM 連接埠與燒錄步驟仍適用。

### 6.2 燒錄

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh-TW/Linux/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. 燒錄完成後

1. 確認 **完成** 畫面可見。
2. 等待應用程式說明操作已完成。
3. 安全關閉開發板電源。
4. 拔除 FWDN 線，或還原正常使用的接線。
5. 開機並檢查新作業系統是否啟動。

記住三條規則：

1. 仔細選取開發板與映像檔。
2. 燒錄時絕不拔線或斷電。
3. 出現錯誤時，從上到下檢查所有列出項目。

---

# 疑難排解與參考

## 1. 下載、重試與暫存檔案

使用官方映像檔時，應用程式會：

1. 建立暫存工作資料夾。
2. 下載 ZIP 套件。
3. 解壓縮至暫存資料夾。
4. 執行對應開發板的 FWDN 執行檔。
5. 燒錄成功或取消後刪除下載與解壓縮的暫存資料。

下載時斷線，請保持應用程式開啟並重新連網。應用程式會自動重試，伺服器支援時從部分下載處續傳。狀態以所選應用程式語言顯示。

某些可復原的燒錄錯誤會暫時保留準備好的套件，方便返回指定設定步驟而不必重新下載。

若下載錯誤視窗顯示 **重試**，請恢復網路連線後選取它。伺服器支援時，可從已下載部分繼續。

## 2. 出現錯誤視窗時

偵測到已知 FWDN 錯誤後會立即開啟錯誤視窗。若顯示三秒倒數，請閱讀訊息；倒數後返回所需復原步驟。檢查所列項目後選取 **確認**。

### D3-G 連線錯誤

檢查：

1. 開發板電源連接
2. FWDN USB Type-C 資料傳輸線連接
3. 是否進入 Firmware Download Mode

應用程式返回 D3-G 開機模式步驟。

### Linux 上的 D3-G USB 存取權限錯誤

若出現 `LIBUSB_ERROR_ACCESS` 或 `Failed to open USB Port`，請重新連接 USB，再次進入 Firmware Download Mode 並選取 **重新檢查**。確認已安裝最新官方 `.deb`，且正在使用作用中的本機桌面工作階段。「已連接」並不單獨保證 USB 存取權限。請僅連接一塊 D3-G，並以一般使用者執行應用程式。

### AI-G 連線或同步錯誤

檢查：

1. 開發板電源連接
2. 是否進入 Firmware Download Mode
3. COM 連接埠選取是否正確

若訊息為 `Failed open port`，檢查 FWDN USB Type-C 資料傳輸線與所選連接埠。若為 `TCP Socket Open Fail`，檢查乙太網路線、介面卡與 `192.168.0.8/24` 設定。

### VCP-G 連線錯誤

檢查：

1. 開發板電源連接
2. 是否進入 Firmware Download Mode
3. COM 連接埠選取是否正確

出現 `GetLastError : 22` 時，檢查 FWDN USB Type-C 連接。

### 沒有 COM 連接埠

1. 檢查電源。
2. 重新連接 USB 資料傳輸線。
3. 再次進入 Firmware Download Mode。
4. 重新整理連接埠清單。

在 Linux 上先選取連接埠，僅在顯示 **授予暫時權限** 按鈕時使用。若無法開始驗證，請檢查 `pkexec`、`setfacl` 與系統驗證代理程式。

### 燒錄完全失敗

若錯誤為 `Failed to write in eFlash` 或 `Failed FWDN`，請按訊息從第一個燒錄設定步驟重新開始。寫入仍在進行時不要中斷開發板連線。

## 3. 記錄檔

求助時提供完整錯誤訊息、開發板名稱、所選映像檔版本、作業系統與記錄檔。

在錯誤視窗中，**複製詳細資訊** 可複製錯誤資訊，**開啟記錄資料夾** 可開啟記錄目錄。尋求協助時，請一併提供應用程式版本（**v0.9.0-b**）、OS 版本與記錄。

Windows 記錄檔位置：

```text
%LOCALAPPDATA%\Telechips\TOPST Imager\logs\topst-imager.log
```

常見 Linux 記錄檔位置：

```text
~/.local/share/Telechips/TOPST Imager/logs/topst-imager.log
```

需要更多協助時，使用 **應用程式選項 → 前往社群提問** 或造訪 [TOPST 社群](https://community.topst.ai/)。
