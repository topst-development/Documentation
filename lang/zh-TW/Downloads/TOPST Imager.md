# TOPST Imager

下載 TOPST Imager，為 TOPST D3-G、AI-G 與 VCP-G 開發板安裝作業系統或韌體映像。

> **目前版本：v0.9.0-b（測試版）**

## 下載

| 作業系統 | 架構 | 下載 | 檔案大小 |
| --- | --- | --- | --- |
| Windows 10 / 11 | x86_64 | [下載 Windows 版 (.zip)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Windows-x64.zip) | 28.4 MB |
| Ubuntu / Debian | amd64 | [下載 Linux 版 (.tar.gz)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz) | 52.5 MB |

## 透過 Ubuntu PPA 安裝

在 Ubuntu 22.04 / 24.04 / 26.04 LTS（`amd64`）上，可透過 [TOPST PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager) 安裝 TOPST Imager。開啟終端機並執行以下指令：

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

每台 PC 只需註冊一次 PPA。若找不到 `add-apt-repository` 指令，請先執行 `sudo apt update` 和 `sudo apt install software-properties-common`，然後重試。PPA 適用於 Ubuntu；Debian 使用者請安裝下載的 `.deb` 套件。

執行 `topst-imager` 時 **不要使用 `sudo`**。

## 發行檔案內容

- Windows ZIP：安裝程式 EXE、`SHA256SUMS.txt` 與韓文/英文 `README.txt`。
- Linux tar.gz：`topst-imager_0.9.0~b_amd64.deb`、`SHA256SUMS.txt` 與韓文/英文 `README.txt`。

安裝前請先解壓縮檔案，再依照隨附的 README 或下方使用者指南操作。

## 壓縮檔案 SHA-256

以下校驗值適用於下載的壓縮檔案。隨附的 `SHA256SUMS.txt` 用於驗證壓縮檔案內的安裝程式 EXE 或 `.deb`。

| 檔案 | SHA-256 |
| --- | --- |
| `TOPST-Imager-0.9.0-b-Windows-x64.zip` | `8452b6c8de2e36b22ba8059628ca606c4210e13968fa222a29350b24047eeb84` |
| `TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz` | `afb66d6b0dc63b4ce8afce027ad15b2afa72ae9ad21e3b38affb7b23af07a637` |

## 安裝與使用方法

[TOPST Imager 使用者指南](https://topst.ai/tech/docs?page=Quick+Guide/TOPST+Imager+User+Guide.md)

## GitHub 儲存庫

原始碼與建置方法請參閱 [TOPST Imager GitHub 儲存庫](https://github.com/topst-development/topst-imager)。
