# TOPST Imager

下载 TOPST Imager，为 TOPST D3-G、AI-G 和 VCP-G 开发板安装操作系统或固件镜像。

> **当前版本：v0.9.0-b（测试版）**

## 下载

| 操作系统 | 架构 | 下载 | 文件大小 |
| --- | --- | --- | --- |
| Windows 10 / 11 | x86_64 | [下载 Windows 版 (.zip)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Windows-x64.zip) | 28.4 MB |
| Ubuntu / Debian | amd64 | [下载 Linux 版 (.tar.gz)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz) | 52.5 MB |

## 通过 Ubuntu PPA 安装

在 Ubuntu 22.04 / 24.04 / 26.04 LTS（`amd64`）上，可通过 [TOPST PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager) 安装 TOPST Imager。打开终端并运行以下命令：

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

每台 PC 只需注册一次 PPA。如果找不到 `add-apt-repository` 命令，请先运行 `sudo apt update` 和 `sudo apt install software-properties-common`，然后重试。PPA 适用于 Ubuntu；Debian 用户请安装下载的 `.deb` 软件包。

运行 `topst-imager` 时 **不要使用 `sudo`**。

## 发布文件内容

- Windows ZIP：安装程序 EXE、`SHA256SUMS.txt` 和韩语/英语 `README.txt`。
- Linux tar.gz：`topst-imager_0.9.0~b_amd64.deb`、`SHA256SUMS.txt` 和韩语/英语 `README.txt`。

安装前请先解压文件，然后按照随附的 README 或下方用户指南操作。

## 压缩文件 SHA-256

以下校验值适用于下载的压缩文件。随附的 `SHA256SUMS.txt` 用于验证压缩文件内的安装程序 EXE 或 `.deb`。

| 文件 | SHA-256 |
| --- | --- |
| `TOPST-Imager-0.9.0-b-Windows-x64.zip` | `8452b6c8de2e36b22ba8059628ca606c4210e13968fa222a29350b24047eeb84` |
| `TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz` | `afb66d6b0dc63b4ce8afce027ad15b2afa72ae9ad21e3b38affb7b23af07a637` |

## 安装与使用方法

[TOPST Imager 用户指南](https://topst.ai/tech/docs?page=Quick+Guide/TOPST+Imager+User+Guide.md)

## GitHub 仓库

源代码和构建方法请参阅 [TOPST Imager GitHub 仓库](https://github.com/topst-development/topst-imager)。
