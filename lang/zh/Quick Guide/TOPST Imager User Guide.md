# TOPST Imager 用户指南

> **适用版本：** 本指南适用于 TOPST Imager **v0.9.0-b（测试版）**。

> [TOPST Imager 下载](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) | [GitHub 仓库](https://github.com/topst-development/topst-imager)

TOPST Imager 用于在 TOPST 开发板上安装操作系统或固件。无需编程或电子知识。请保持本指南打开，并逐个画面操作。

> **重要：** 烧录可能会清除开发板 eMMC 中的所有内容。开始前请备份所需文件。

> **关于截图：** 红框和带数字的圆圈仅为本指南添加，不会在 TOPST Imager 中显示。截图使用 Windows 和 Linux 的浅色主题；深色主题的操作方式相同。

> 刷写示例画面中的进度值和端口名称仅用于说明。

## 1. 画面中的术语

| 术语 | 简单说明 |
| --- | --- |
| Board / Device | 要安装镜像的 TOPST 产品。 |
| Image | 包含操作系统或固件的文件。 |
| Flashing | 将所选镜像写入开发板。 |
| Firmware Download Mode / Boot Mode | 用于烧录的特殊开发板状态。 |
| FWDN | TOPST Imager 在后台运行的工具，无需自行启动。 |
| COM port | AI-G 和 VCP-G 使用的 USB 串口连接。Linux 显示为 `/dev/ttyUSB...` 或 `/dev/ttyACM...`。 |
| eMMC | 开发板内置存储器。 |

## 2. 支持的开发板

| 开发板 | 自定义镜像 | 烧录时使用的连接 |
| --- | --- | --- |
| TOPST D3-G | `.fai` | 开发板电源和 FWDN USB Type-C 数据线 |
| TOPST AI-G | `.fai` | 开发板电源、FWDN USB Type-C 数据线和以太网线 |
| TOPST VCP-G | `.rom` | 开发板电源和 FWDN USB Type-C 数据线 |

请使用支持**数据传输**的 USB Type-C 线。仅充电线无法使用。

## 3. 开始前准备

- 正确的 TOPST 开发板和电源适配器
- USB Type-C 数据线
- 使用 AI-G 时的以太网线
- 使用官方镜像时可连接互联网的计算机
- 能同时存放下载压缩文件和解压包的足够磁盘空间
- 开发板上重要数据的备份

烧录期间：

- 不要关闭开发板或计算机。
- 不要拔掉 USB 或以太网线。
- 不要关闭 TOPST Imager。
- 不要让计算机进入睡眠。

## 4. 应用选项

选择主窗口左下角的 **应用选项**。

![TOPST Imager 应用选项](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20App%20Options.png)

1. **语言：** 选择语言后立即切换画面，以便预览。
2. **TOPST Imager 用户指南：** 在浏览器中打开本用户指南。
3. **前往社区提问：** 打开 [TOPST 社区](https://community.topst.ai/)。
4. **保存：** 保存所选语言。选择 **取消**、按 `Esc` 或点击窗口外部，会恢复打开窗口前使用的语言。

支持韩语、英语、日语、简体中文、繁体中文、泰语和德语。浅色或深色外观自动跟随操作系统主题。

---

# Windows

## 1. 安装 TOPST Imager

### 1.1 系统要求

- Windows 10 64 位或更新版本
- Windows 11 64 位

### 1.2 安装

1. 从[TOPST Imager 下载](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md)下载 Windows ZIP 并解压。
2. 双击安装文件。
3. 在欢迎页面确认应用名称和版本，然后选择 **Next**。
4. 选择安装目录以及是否创建桌面快捷方式。
5. 选择 **Install**。
6. 在最后一页选择 **Launch TOPST Imager now** 启动应用。

默认安装目录：

```text
%LOCALAPPDATA%\Programs\TOPST Imager
```

安装程序支持韩语和英语，上述按钮为英语安装程序中的文字。安装程序和应用以普通用户权限运行。安装 D3-G VTC 驱动时，TOPST Imager 会请求 Windows 管理员授权。检测到已有安装时，请按提示关闭应用并重新安装。

## 2. 选择开发板、操作系统和版本

### 2.1 选择开发板

![选择 TOPST 开发板](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20Board%20Selection.png)

1. 选择与手中产品一致的开发板。
2. 确认该行高亮并显示 **已选择**，然后选择 **下一步**。

也可双击开发板继续。选错时选择 **返回** 返回重选。

### 2.2 选择操作系统

![选择官方操作系统或自定义镜像](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20OS%20Selection.png)

1. 选择 TOPST 提供的操作系统。
2. 使用计算机中的文件时选择 **使用自定义镜像**。
3. 选择 **下一步** 或双击所选行。

### 2.3 选择版本

![选择镜像版本](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20Version%20Selection.png)

1. 选择所需版本，检查说明、发布日期、下载大小和解压大小。
2. 选择 **烧录**。

- **在线下载** 是从互联网传输的压缩文件大小。
- **最低所需空间** 是解压后预计所需的磁盘空间。

除非项目要求特定版本，否则使用最新稳定版或推荐版本。

### 2.4 确认清除数据

![确认 eMMC 清除警告](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. 需要重新检查开发板、镜像或备份时，选择 **取消**。
2. 只有理解所选开发板的 eMMC 数据可能被删除后，才选择 **确认**。

此时选择 **取消** 不会清除开发板。

## 3. 在 Windows 上烧录 D3-G

Windows 上的 D3-G 烧录设置分为三步。

### 准备：连接硬件

1. 将**5V 5A电源适配器**连接到D3-G并供电。
2. 使用**USB Type-C数据线**将开发板的FWDN USB Type-C端口连接到PC。

### 第 1 步：安装 VTC 驱动

![安装 D3-G VTC 驱动](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20D3-G%20Driver%20Installation.png)

1. 选择 **安装驱动程序**。
2. 批准 Windows 管理员请求。
3. 完成 VTC 驱动安装程序。
4. 返回 TOPST Imager。
5. 选择 **驱动程序安装完成**。

通常每台 Windows 计算机只需安装一次。取消管理员请求就不会安装驱动；准备好后再次选择 **安装驱动程序**。

### 第 2 步：进入启动模式并检测开发板

![进入 D3-G 启动模式并检测开发板](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. 按启动模式动画的闪烁标记操作。
2. 按住 **BOOT** 按钮。
3. 按住 **BOOT** 按钮 时按下并松开 **RESET** 按钮。
4. 松开 **BOOT** 按钮。
5. 状态未自动刷新时选择 **重新检查**。
6. 状态变为已连接后选择 **开始烧录**。

Windows 设备管理器的通用串行总线控制器下，可能显示类似 `Telechips TCCxxxx VTC USB Driver` 的名称。

### 第 3 步：烧录

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20D3-G%20Flashing.png)

官方镜像分别显示以下进度：

1. 下载
2. 解压
3. 烧录

各项进度从 0% 到 100%。请等待 **完成** 画面后再断开连接。

## 4. 在 Windows 上烧录 AI-G

AI-G 烧录设置分为三步。

### 准备：连接硬件

1. 将**5V 5A电源适配器**连接到AI-G并供电。
2. 使用**USB Type-C数据线**将开发板的FWDN USB Type-C端口连接到PC。
3. 使用**Ethernet网线**将AI-G直接连接到PC。

### 第 1 步：设置以太网

**设置前：需要设置PC网络**

![AI-G 以太网适配器和网络设置](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> 设置前画面中的适配器名称和`192.0.2.10/24`地址仅用于说明。刷写时，请将连接AI-G的适配器设置为`192.168.0.8/24`。

1. 打开 Windows 网络适配器设置（按 `Win + R` 输入 `ncpa.cpl`），打开连接 AI-G 的有线适配器的 IPv4 属性。
2. 将 IP 地址设为 `192.168.0.8`，子网掩码设为 `255.255.255.0`（前缀长度 `24`）。除非网络管理员另有要求，否则网关和 DNS 留空。
3. 应用设置并返回 TOPST Imager。
4. 选择该有线以太网适配器，必要时选择 **刷新**，不要选择 Wi-Fi。
5. 显示 **PC网络设置完成** 后选择 **下一步**。

TOPST Imager 只检查配置，不会更改或恢复网络地址。使用 AI-G 后，如有需要，请自行恢复原来的网络设置。

**设置后：PC网络设置完成**

![设置后：PC网络设置完成](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### 第 2 步：启动模式与 COM 端口

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 按屏幕启动模式动画操作。
2. 按住 **BOOT** 按钮。
3. 按下并松开 **RESET** 按钮。
4. 松开 **BOOT** 按钮。
5. 选择 AI-G 的 COM 端口。
6. 检查电源、USB Type-C 数据线和以太网线。
7. 继续烧录。

存在多个 COM 端口时，可暂时拔下 AI-G USB 线。消失的端口通常属于 AI-G。重新连接、再次进入启动模式，然后选择该端口。

### 第 3 步：烧录

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20AI-G%20Flashing.png)

等待达到 100% 并出现 **完成** 画面。

## 5. 在 Windows 上烧录 VCP-G

VCP-G 烧录设置分为两步。

### 准备：连接硬件

1. 将**12V 1A电源适配器**连接到VCP-G并供电。
2. 使用**USB Type-C数据线**将开发板的FWDN USB Type-C端口连接到PC。

### 第 1 步：启动模式与 COM 端口

![VCP-G 启动模式和 COM 端口选择](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 按动画指示按住 **FWDN**，按下并松开 **RESET**，然后松开 **FWDN**。
2. 选择 VCP-G 的 COM 端口。
3. 再次检查电源和 FWDN USB Type-C 数据线。
4. 确认端口正确后选择 **开始烧录**。

### 第 2 步：烧录

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20VCP-G%20Flashing.png)

等待达到 100% 并出现 **完成** 画面。

## 6. 在 Windows 上使用自定义镜像

### 6.1 选择自定义镜像

**D3-G / AI-G (.fai)**

![为 D3-G 和 AI-G 选择自定义 FAI 镜像](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![为 VCP-G 选择自定义 ROM 镜像](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. 先选择正确的开发板。
2. 在操作系统画面单击 **使用自定义镜像**。
3. 选择 **下一步** 或双击 **使用自定义镜像**。
4. 将文件拖入放置区域，或选择浏览按钮。
5. 检查文件名后继续。

使用正确格式：

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

文件已在本机，因此 **下载** 和 **解压** 进度行会隐藏。对应开发板的驱动、网络、启动模式、COM 端口和烧录步骤仍然适用。

### 6.2 刷写

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. 烧录完成后

1. 确认 **完成** 画面可见。
2. 等待应用说明操作已完成。
3. 安全关闭开发板电源。
4. 拔掉 FWDN 线，或恢复正常使用的接线。
5. 开机并检查新操作系统是否启动。

记住三条规则：

1. 仔细选择开发板和镜像。
2. 烧录时绝不拔线或断电。
3. 出现错误时，从上到下检查所有列出项目。

---

# Linux

## 1. 安装 TOPST Imager

### 1.1 系统要求

请使用适用于受支持 Ubuntu/Debian 版本的 <strong>64 位 Intel/AMD PC（<code>x86_64</code> / <code>amd64</code>）</strong> 软件包。当前不支持 32 位 x86 和 ARM。

`.deb` 包含 Qt 运行时、Linux FWDN 工具和配套固件，无需另外安装 Qt SDK 或 Qt Creator。APT 会安装所需系统依赖：

- 用于解压官方镜像包的 `unzip`
- 用于 AI-G/VCP-G 临时串口访问的 `acl`
- 用于认证的 `pkexec`（采用旧包结构的发行版使用 `policykit-1`）
- 用于 D3-G USB 访问的 `udev`
- `libxcb-cursor0` 及软件包要求的其他系统库

请登录 PC 的本地图形桌面。D3-G 自动 USB 权限依赖活动的桌面会话，仅通过 SSH 登录不能获得此权限。AI-G/VCP-G 临时访问认证还需要运行中的系统认证代理。

请以普通用户运行 TOPST Imager。管理员权限仅用于安装软件包，以及需要时为 AI-G/VCP-G 授予临时串口权限。

### 1.2 安装

**通过 Ubuntu PPA 安装**

在 Ubuntu 22.04 / 24.04 / 26.04 LTS（`amd64`）上，可通过 [TOPST PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager) 安装 TOPST Imager。打开终端并运行以下命令：

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

每台 PC 只需注册一次 PPA。如果找不到 `add-apt-repository` 命令，请先运行 `sudo apt update` 和 `sudo apt install software-properties-common`，然后重试。PPA 适用于 Ubuntu；Debian 用户请安装下载的 `.deb` 软件包。

**安装下载的软件包**

请使用适用于当前受支持 OS 的官方 `.deb` 软件包。**v0.9.0-b** 对应的 Debian 包版本为 **`0.9.0~b`**，文件名为 `topst-imager_0.9.0~b_amd64.deb`。

从[TOPST Imager 下载](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md)下载 Linux tar.gz 并解压。在解压后的目录打开终端并运行以下命令：

```bash
sha256sum -c SHA256SUMS.txt
sudo apt update
sudo apt install ./topst-imager_0.9.0~b_amd64.deb
topst-imager
```

运行最后的 `topst-imager` 命令时 **不要使用 `sudo`**。也可以从应用菜单启动 TOPST Imager。

软件包将应用安装到 `/opt/topst-imager`，并在 `/usr/bin` 添加启动命令，同时安装并重新加载 D3-G USB 访问规则。安装后，请在已登录本地桌面的状态下重新连接 USB。

下载页面的 Linux tar.gz 包含 `.deb` 安装包、README 和校验文件。解压后安装 `.deb` 时，也会安装 Qt 运行时和 D3-G udev 规则。

## 2. 选择开发板、操作系统和版本

### 2.1 选择开发板

![选择 TOPST 开发板](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20Board%20Selection.png)

1. 选择与手中产品一致的开发板。
2. 确认该行高亮并显示 **已选择**，然后选择 **下一步**。

也可双击开发板继续。选错时选择 **返回** 返回重选。

### 2.2 选择操作系统

![选择官方操作系统或自定义镜像](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20OS%20Selection.png)

1. 选择 TOPST 提供的操作系统。
2. 使用计算机中的文件时选择 **使用自定义镜像**。
3. 选择 **下一步** 或双击所选行。

### 2.3 选择版本

![选择镜像版本](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20Version%20Selection.png)

1. 选择所需版本，检查说明、发布日期、下载大小和解压大小。
2. 选择 **烧录**。

- **在线下载** 是从互联网传输的压缩文件大小。
- **最低所需空间** 是解压后预计所需的磁盘空间。

除非项目要求特定版本，否则使用最新稳定版或推荐版本。

### 2.4 确认清除数据

![确认 eMMC 清除警告](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. 需要重新检查开发板、镜像或备份时，选择 **取消**。
2. 只有理解所选开发板的 eMMC 数据可能被删除后，才选择 **确认**。

此时选择 **取消** 不会清除开发板。

## 3. 在 Linux 上烧录 D3-G

不显示 Windows VTC 驱动安装步骤，因此 Linux 上分为两步。

### 准备：连接硬件

登录 PC 的本地桌面，并仅连接一块 D3-G。

1. 将**5V 5A电源适配器**连接到D3-G并供电。
2. 使用**USB Type-C数据线**将开发板的FWDN USB Type-C端口连接到PC。

### 第 1 步：启动模式与开发板检测

![Linux 上的 D3-G 启动模式与开发板检测](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. 按住 **BOOT**，按下并松开 **RESET**，然后松开 **BOOT**。
2. 必要时选择 **重新检查**。
3. 检测到开发板且 **开始烧录** 可用后，选择 **开始烧录**。

`.deb` 会安装 D3-G FWDN USB（`140e:b201`）的 udev 规则。每次 USB 连接时，OS 都会向当前活动的本地桌面用户授予读写权限，包括 FWDN 期间的 USB 重新枚举。**D3-G 没有“授予临时权限”按钮。** 权限由桌面会话和 USB 连接管理，不使用应用级临时串口 ACL。

若 **开始烧录** 仍不可用，请重新连接 USB、再次进入启动模式并选择 **重新检查**。仍无法访问时，请重新安装最新官方 `.deb`，并确认已登录 PC 的本地桌面。不要用 `sudo` 启动应用。

### 第 2 步：烧录

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20D3-G%20Flashing.png)

等待下载、解压和烧录完成。自定义 `.fai` 镜像仅显示烧录进度。

单个进度达到 100% 不一定表示所有 FWDN 操作已结束，请等待 **完成** 页面。

## 4. 在 Linux 上烧录 AI-G

AI-G 烧录设置分为三步。

### 准备：连接硬件

1. 将**5V 5A电源适配器**连接到AI-G并供电。
2. 使用**USB Type-C数据线**将开发板的FWDN USB Type-C端口连接到PC。
3. 使用**Ethernet网线**将AI-G直接连接到PC。

### 第 1 步：设置以太网

**设置前：需要设置PC网络**

![Linux 上的 AI-G 以太网设置](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> 设置前画面中的适配器名称和`192.0.2.10/24`地址仅用于说明。刷写时，请将连接AI-G的适配器设置为`192.168.0.8/24`。

Linux 以太网地址不会自动更改，请在网络设置中配置：

1. 打开 **设置 → 网络**。
2. 打开连接 AI-G 的有线连接。
3. 将 IPv4 设为**手动**。
4. 地址：`192.168.0.8`
5. 子网掩码：`255.255.255.0`，或前缀长度 `24`
6. 除非网络管理员另有要求，否则网关和 DNS 留空。
7. 应用更改，重新连接有线网络，返回 TOPST Imager。

返回 TOPST Imager，选择连接 AI-G 的有线适配器，必要时选择 **刷新**；显示 **PC网络设置完成** 后选择 **下一步**。应用不会在使用后恢复网络设置。

**设置后：PC网络设置完成**

![设置后：PC网络设置完成](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### 第 2 步：启动模式、COM 端口和临时访问

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 按动画指示按住 **BOOT**，按下并松开 **RESET**，然后松开 **BOOT**。
2. 选择 AI-G 端口，例如 `/dev/ttyUSB0` 或 `/dev/ttyACM0`。
3. 若显示 **授予临时权限**，选择它并完成系统认证。
4. 确认端口可读写且网络就绪后，选择 **开始烧录**。

权限按钮仅在当前用户缺少读写权限时显示，不是按 `600` 等固定权限数值判断。已可访问的端口不需要再次认证。

临时权限仅授予当前用户所选的串口设备，在 FWDN 完成、失败、取消或离开设置页面时撤销。无需永久加入 `dialout` 组。若取消认证或认证失败，请根据错误提示重试。

### 第 3 步：烧录

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20AI-G%20Flashing.png)

等待 **完成** 画面。

## 5. 在 Linux 上烧录 VCP-G

与 Windows 一样，烧录设置分为两步。

### 准备：连接硬件

1. 将**12V 1A电源适配器**连接到VCP-G并供电。
2. 使用**USB Type-C数据线**将开发板的FWDN USB Type-C端口连接到PC。

### 第 1 步：启动模式、COM 端口和临时访问

![Linux 上的 VCP-G 启动模式、COM 端口与临时访问](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 按指示按住 **FWDN**，按下并松开 **RESET**，然后松开 **FWDN**。
2. 选择 VCP-G 端口，例如 `/dev/ttyUSB0` 或 `/dev/ttyACM0`。
3. 若显示 **授予临时权限**，选择并完成系统认证；端口已可读写时无需此操作。
4. 端口可访问后选择 **开始烧录**。

与 AI-G 相同，权限仅授予当前用户所选的串口设备，并在 FWDN 结束或离开设置页面时撤销。

### 第 2 步：烧录

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20VCP-G%20Flashing.png)

等待达到 100% 并出现 **完成** 画面。自定义 `.rom` 镜像仅显示烧录进度。

## 6. 在 Linux 上使用自定义镜像

### 6.1 选择自定义镜像

**D3-G / AI-G (.fai)**

![为 D3-G 和 AI-G 选择自定义 FAI 镜像](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![为 VCP-G 选择自定义 ROM 镜像](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. 先选择正确的开发板。
2. 在操作系统画面单击 **使用自定义镜像**。
3. 选择 **下一步** 或双击 **使用自定义镜像**。
4. 将文件拖入放置区域，或选择浏览按钮。
5. 检查文件名后继续。

使用正确格式：

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

文件已在本机，因此 **下载** 和 **解压** 进度行会隐藏。对应开发板的驱动、网络、启动模式、COM 端口和烧录步骤仍然适用。

### 6.2 刷写

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/zh/Linux/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. 烧录完成后

1. 确认 **完成** 画面可见。
2. 等待应用说明操作已完成。
3. 安全关闭开发板电源。
4. 拔掉 FWDN 线，或恢复正常使用的接线。
5. 开机并检查新操作系统是否启动。

记住三条规则：

1. 仔细选择开发板和镜像。
2. 烧录时绝不拔线或断电。
3. 出现错误时，从上到下检查所有列出项目。

---

# 故障排除与参考

## 1. 下载、重试和临时文件

使用官方镜像时，应用会：

1. 创建临时工作文件夹。
2. 下载 ZIP 包。
3. 解压到临时文件夹。
4. 运行对应开发板的 FWDN 可执行文件。
5. 烧录成功或取消后删除下载及解压的临时数据。

下载时断网，请保持应用打开并重新联网。应用会自动重试，服务器支持时从部分下载处续传。状态以所选应用语言显示。

某些可恢复的烧录错误会临时保留准备好的包，便于返回指定设置步骤而无需重新下载。

若下载错误窗口显示 **重试**，请恢复网络连接后选择它。服务器支持时，可从已下载部分继续。

## 2. 出现错误窗口时

应用检测到已知 FWDN 错误后会立即打开错误窗口。如显示三秒倒计时，请阅读消息；倒计时后应用返回所需恢复步骤。检查所列项目后选择 **确认**。

### D3-G 连接错误

检查：

1. 开发板电源连接
2. FWDN USB Type-C 数据线连接
3. 是否进入 Firmware Download Mode

应用返回 D3-G 启动模式步骤。

### Linux 上的 D3-G USB 访问权限错误

若出现 `LIBUSB_ERROR_ACCESS` 或 `Failed to open USB Port`，请重新连接 USB，再次进入 Firmware Download Mode 并选择 **重新检查**。确认已安装最新官方 `.deb`，且正在使用活动的本地桌面会话。“已连接”并不单独保证 USB 访问权限。请仅连接一块 D3-G，并以普通用户运行应用。

### AI-G 连接或同步错误

检查：

1. 开发板电源连接
2. 是否进入 Firmware Download Mode
3. COM 端口选择是否正确

如消息为 `Failed open port`，检查 FWDN USB Type-C 数据线和所选端口。如为 `TCP Socket Open Fail`，检查以太网线、适配器和 `192.168.0.8/24` 设置。

### VCP-G 连接错误

检查：

1. 开发板电源连接
2. 是否进入 Firmware Download Mode
3. COM 端口选择是否正确

出现 `GetLastError : 22` 时，检查 FWDN USB Type-C 连接。

### 没有 COM 端口

1. 检查电源。
2. 重新连接 USB 数据线。
3. 再次进入 Firmware Download Mode。
4. 刷新端口列表。

在 Linux 上先选择端口，仅在显示 **授予临时权限** 按钮时使用它。若无法开始认证，请检查 `pkexec`、`setfacl` 和系统认证代理。

### 烧录完全失败

如错误为 `Failed to write in eFlash` 或 `Failed FWDN`，请按消息从第一个烧录设置步骤重新开始。写入仍在进行时不要断开开发板。

## 3. 日志文件

求助时提供完整错误消息、开发板名称、所选镜像版本、操作系统和日志文件。

在错误窗口中，**复制详细信息** 可复制错误信息，**打开日志文件夹** 可打开日志目录。请求帮助时，请同时提供应用版本（**v0.9.0-b**）、OS 版本和日志。

Windows 日志位置：

```text
%LOCALAPPDATA%\Telechips\TOPST Imager\logs\topst-imager.log
```

常见 Linux 日志位置：

```text
~/.local/share/Telechips/TOPST Imager/logs/topst-imager.log
```

需要更多帮助时，使用 **应用选项 → 前往社区提问** 或访问 [TOPST 社区](https://community.topst.ai/)。
