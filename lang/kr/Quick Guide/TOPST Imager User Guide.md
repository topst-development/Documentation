# TOPST Imager 사용자 가이드

> **기준 버전:** 이 가이드는 TOPST Imager **v0.9.0-b(베타)** 기준입니다.

> [TOPST Imager 다운로드](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) | [GitHub 저장소](https://github.com/topst-development/topst-imager)

TOPST Imager는 TOPST 보드에 운영체제 또는 펌웨어를 설치합니다. 프로그래밍이나 전자공학 지식은 필요하지 않습니다. 이 가이드를 열어 두고 화면을 하나씩 따라 진행하세요.

> **중요:** 플래싱하면 보드 eMMC에 저장된 모든 데이터가 삭제될 수 있습니다. 시작하기 전에 필요한 파일을 백업하세요.

> **스크린샷 안내:** 빨간 상자와 번호 원은 이 가이드를 위해 추가한 것으로 TOPST Imager에는 표시되지 않습니다. 스크린샷은 Windows와 Linux의 밝은 테마를 사용하며, 어두운 테마에서도 사용 방법은 같습니다.

> 플래싱 예시 화면의 진행률과 포트 이름은 설명을 위한 예시입니다.

## 1. 화면에서 볼 수 있는 용어

| 용어 | 쉬운 설명 |
| --- | --- |
| Board / Device | 이미지를 설치할 TOPST 제품입니다. |
| Image | 운영체제 또는 펌웨어가 포함된 파일입니다. |
| Flashing | 선택한 이미지를 보드에 기록하는 작업입니다. |
| Firmware Download Mode / Boot Mode | 플래싱을 위한 보드의 특수 상태입니다. |
| FWDN | TOPST Imager가 백그라운드에서 실행하는 도구입니다. 직접 실행하지 않습니다. |
| COM port | AI-G와 VCP-G가 사용하는 USB 시리얼 연결입니다. Linux에서는 `/dev/ttyUSB...` 또는 `/dev/ttyACM...`으로 표시됩니다. |
| eMMC | 보드에 내장된 저장장치입니다. |

## 2. 지원 보드

| 보드 | 사용자 이미지 | 플래싱 시 사용하는 연결 |
| --- | --- | --- |
| TOPST D3-G | `.fai` | 보드 전원 및 FWDN USB Type-C 데이터 케이블 |
| TOPST AI-G | `.fai` | 보드 전원, FWDN USB Type-C 데이터 케이블 및 Ethernet 케이블 |
| TOPST VCP-G | `.rom` | 보드 전원 및 FWDN USB Type-C 데이터 케이블 |

**데이터 전송**을 지원하는 USB Type-C 케이블을 사용하세요. 충전 전용 케이블은 사용할 수 없습니다.

## 3. 시작 전 준비

- 사용할 TOPST 보드와 전원 어댑터
- USB Type-C 데이터 케이블
- AI-G 사용 시 Ethernet 케이블
- 공식 이미지 사용 시 인터넷에 연결된 컴퓨터
- 압축 파일 다운로드와 압축 해제된 패키지를 모두 저장할 충분한 디스크 공간
- 보드의 중요한 데이터 백업

플래싱 중에는 다음 사항을 지키세요.

- 보드나 컴퓨터의 전원을 끄지 마세요.
- USB 또는 Ethernet 케이블을 분리하지 마세요.
- TOPST Imager를 종료하지 마세요.
- 컴퓨터가 절전 모드로 전환되지 않도록 하세요.

## 4. 앱 옵션

메인 창 왼쪽 아래의 **앱 옵션**을 선택합니다.

![TOPST Imager 앱 옵션](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20App%20Options.png)

1. **언어:** 언어를 선택하면 화면이 즉시 바뀌어 미리 확인할 수 있습니다.
2. **TOPST Imager 사용자 가이드:** 웹 브라우저에서 이 사용자 가이드를 엽니다.
3. **커뮤니티에서 질문하기:** [TOPST 커뮤니티](https://community.topst.ai/)를 엽니다.
4. **저장:** 선택한 언어를 저장합니다. **취소**, `Esc` 키 또는 창 바깥을 클릭하면 옵션 창을 열기 전의 언어로 돌아갑니다.

한국어, 영어, 일본어, 중국어 간체, 중국어 번체, 태국어, 독일어를 지원합니다. 밝은 테마와 어두운 테마는 운영체제 설정을 자동으로 따릅니다.

---

# Windows

## 1. TOPST Imager 설치

### 1.1 요구 사항

- Windows 10 64비트 이상
- Windows 11 64비트

### 1.2 설치

1. [TOPST Imager 다운로드](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md)에서 Windows용 ZIP을 다운로드하고 압축을 해제합니다.
2. 설치 파일을 두 번 클릭합니다.
3. 시작 화면에서 앱 이름과 버전을 확인하고 **다음**을 선택합니다.
4. 설치 폴더와 바탕 화면 바로 가기 생성 여부를 선택합니다.
5. **설치**를 선택합니다.
6. 마지막 화면에서 **TOPST Imager 바로 실행**을 선택해 앱을 시작합니다.

기본 설치 경로는 다음과 같습니다.

```text
%LOCALAPPDATA%\Programs\TOPST Imager
```

설치 프로그램은 한국어와 영어를 지원합니다. 설치 프로그램과 TOPST Imager는 일반 사용자 권한으로 실행됩니다. TOPST Imager에서 D3-G VTC 드라이버를 설치할 때 Windows 관리자 권한을 요청합니다. 기존 설치가 감지되면 안내에 따라 앱을 종료하고 재설치하세요.

## 2. 보드, 운영체제 및 버전 선택

### 2.1 보드 선택

![TOPST 보드 선택](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20Board%20Selection.png)

1. 실제 사용하는 제품과 일치하는 보드를 선택합니다.
2. 행이 강조되고 **선택됨**이 표시되는지 확인한 다음 **다음**을 선택합니다.

보드를 두 번 클릭해도 다음으로 이동할 수 있습니다. 잘못 선택했다면 **이전**으로 돌아가 다시 선택하세요.

### 2.2 운영체제 선택

![공식 운영체제 또는 사용자 이미지 선택](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20OS%20Selection.png)

1. TOPST가 제공하는 운영체제를 선택합니다.
2. 컴퓨터에 저장된 파일을 사용하려면 **사용자 정의 사용**을 선택합니다.
3. **다음**을 선택하거나 선택한 행을 두 번 클릭합니다.

### 2.3 버전 선택

![이미지 버전 선택](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20Version%20Selection.png)

1. 필요한 버전을 선택합니다. 설명, 출시일, 다운로드 크기와 압축 해제 크기를 확인합니다.
2. **플래싱**을 선택합니다.

- **온라인 다운로드**는 인터넷에서 전송되는 압축 파일의 크기입니다.
- **최소 필요 공간**은 압축 해제 후 필요한 대략적인 디스크 공간입니다.

프로젝트에서 특정 릴리스를 요구하지 않는다면 최신 안정 버전 또는 권장 버전을 사용하세요.

### 2.4 데이터 삭제 확인

![eMMC 삭제 경고 확인](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. 보드, 이미지 또는 백업을 다시 확인해야 한다면 **취소**를 선택합니다.
2. 선택한 보드의 eMMC 데이터가 삭제될 수 있음을 이해한 경우에만 **확인**을 선택합니다.

이 단계에서 **취소**를 선택하면 보드는 삭제되지 않습니다.

## 3. Windows에서 D3-G 플래싱

Windows의 D3-G 플래싱 설정은 3단계입니다.

### 준비: 하드웨어 연결

1. D3-G에 **5V 5A 전원 어댑터**를 연결해 전원을 공급합니다.
2. 보드의 FWDN USB Type-C 포트와 PC를 **USB Type-C 데이터 케이블**로 연결합니다.

### 1단계: VTC 드라이버 설치

![D3-G VTC 드라이버 설치](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20D3-G%20Driver%20Installation.png)

1. **드라이버 설치**를 선택합니다.
2. Windows 관리자 권한 요청을 승인합니다.
3. VTC 드라이버 설치를 완료합니다.
4. TOPST Imager로 돌아옵니다.
5. **드라이버 설치 완료**를 선택합니다.

일반적으로 Windows 컴퓨터마다 한 번만 설치하면 됩니다. 관리자 권한 요청을 취소하면 드라이버가 설치되지 않습니다. 준비되면 **드라이버 설치**를 다시 선택하세요.

### 2단계: 부트 모드 진입 및 보드 감지

![D3-G 부트 모드 진입 및 보드 감지](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. 부트 모드 애니메이션의 깜박이는 표시를 따릅니다.
2. **BOOT** 버튼을 길게 누릅니다.
3. **BOOT** 버튼을 누른 상태에서 **RESET** 버튼을 눌렀다 놓습니다.
4. **BOOT** 버튼을 놓습니다.
5. 상태가 자동 갱신되지 않으면 **다시 확인**을 선택합니다.
6. 연결 상태로 바뀌면 **플래싱 진행**을 선택합니다.

Windows 장치 관리자의 범용 직렬 버스 컨트롤러 아래에 `Telechips TCCxxxx VTC USB Driver`와 비슷한 이름으로 표시될 수 있습니다.

### 3단계: 플래싱

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20D3-G%20Flashing.png)

공식 이미지는 다음 진행률을 각각 표시합니다.

1. 다운로드
2. 압축 해제
3. 플래싱

각 진행률은 0%에서 100%로 바뀝니다. **완료** 화면이 나타날 때까지 아무것도 분리하지 마세요.

## 4. Windows에서 AI-G 플래싱

AI-G 플래싱 설정은 3단계입니다.

### 준비: 하드웨어 연결

1. AI-G에 **5V 5A 전원 어댑터**를 연결해 전원을 공급합니다.
2. 보드의 FWDN USB Type-C 포트와 PC를 **USB Type-C 데이터 케이블**로 연결합니다.
3. AI-G와 PC를 **Ethernet 케이블**로 직접 연결합니다.

### 1단계: Ethernet 설정

**설정 전: PC 네트워크 설정 필요**

![AI-G Ethernet 어댑터 및 네트워크 설정](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> 설정 전 화면의 어댑터 이름과 `192.0.2.10/24` 주소는 설명용 예시입니다. 플래싱할 때는 AI-G에 연결한 어댑터를 `192.168.0.8/24`로 설정하세요.

1. Windows 네트워크 어댑터 설정(`Win + R`에서 `ncpa.cpl` 입력)을 열고, AI-G에 연결된 유선 어댑터의 IPv4 속성을 엽니다.
2. IP 주소를 `192.168.0.8`, 서브넷 마스크를 `255.255.255.0`(접두사 길이 `24`)으로 설정합니다. 네트워크 관리자의 별도 안내가 없다면 게이트웨이와 DNS는 비워 둡니다.
3. 설정을 적용하고 TOPST Imager로 돌아옵니다.
4. 해당 유선 Ethernet 어댑터를 선택하고, 필요하면 **새로 고침**을 선택합니다. Wi-Fi는 선택하지 않습니다.
5. **PC 네트워크 설정 완료**가 표시되면 **다음**을 선택합니다.

TOPST Imager는 설정을 확인하며, 네트워크 주소를 변경하거나 복원하지 않습니다. AI-G 사용 후 필요하면 이전 네트워크 설정으로 직접 복원하세요.

**설정 후: PC 네트워크 설정 완료**

![설정 후: PC 네트워크 설정 완료](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### 2단계: 부트 모드 및 COM 포트

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 화면의 부트 모드 애니메이션을 따릅니다.
2. **BOOT** 버튼을 길게 누릅니다.
3. **RESET** 버튼을 눌렀다 놓습니다.
4. **BOOT** 버튼을 놓습니다.
5. AI-G의 COM 포트를 선택합니다.
6. 보드 전원, USB Type-C 및 Ethernet 케이블을 확인합니다.
7. 플래싱으로 진행합니다.

COM 포트가 여러 개면 AI-G USB 케이블을 잠시 분리하세요. 사라지는 포트가 보통 AI-G 포트입니다. 다시 연결하고 부트 모드에 다시 진입한 후 해당 포트를 선택하세요.

### 3단계: 플래싱

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20AI-G%20Flashing.png)

진행률이 100%가 되고 **완료** 화면이 나타날 때까지 기다립니다.

## 5. Windows에서 VCP-G 플래싱

VCP-G 플래싱 설정은 2단계입니다.

### 준비: 하드웨어 연결

1. VCP-G에 **12V 1A 전원 어댑터**를 연결해 전원을 공급합니다.
2. 보드의 FWDN USB Type-C 포트와 PC를 **USB Type-C 데이터 케이블**로 연결합니다.

### 1단계: 부트 모드 및 COM 포트

![VCP-G 부트 모드 및 COM 포트 선택](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 화면 애니메이션에 따라 **FWDN**을 누른 상태에서 **RESET**을 눌렀다 놓은 뒤 **FWDN**을 놓습니다.
2. VCP-G에 해당하는 COM 포트를 선택합니다.
3. 보드 전원과 FWDN USB Type-C 데이터 케이블을 다시 확인합니다.
4. 올바른 포트를 선택한 뒤 **플래싱 진행**을 누릅니다.

### 2단계: 플래싱

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20VCP-G%20Flashing.png)

진행률이 100%가 되고 **완료** 화면이 나타날 때까지 기다립니다.

## 6. Windows에서 사용자 이미지 사용

### 6.1 사용자 이미지 선택

**D3-G / AI-G (.fai)**

![D3-G 및 AI-G용 사용자 FAI 이미지 선택](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![VCP-G용 사용자 ROM 이미지 선택](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. 먼저 올바른 보드를 선택합니다.
2. 운영체제 화면에서 **사용자 정의 사용**을 한 번 클릭합니다.
3. **다음**을 선택하거나 **사용자 정의 사용**을 두 번 클릭합니다.
4. 파일을 드롭 영역으로 끌어 놓거나 파일 찾기 버튼을 선택합니다.
5. 선택한 파일 이름을 확인하고 진행합니다.

올바른 파일 형식을 사용하세요.

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

사용자 이미지는 컴퓨터에 이미 있으므로 **다운로드**와 **압축 해제** 진행률 행이 숨겨집니다. 보드별 드라이버, 네트워크, 부트 모드, COM 포트 및 플래싱 절차는 동일하게 적용됩니다.

### 6.2 플래싱

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. 플래싱 완료 후

1. **완료** 화면이 보이는지 확인합니다.
2. TOPST Imager가 작업 완료를 알릴 때까지 기다립니다.
3. 보드 전원을 안전하게 끕니다.
4. FWDN 케이블을 분리하거나 일반 사용에 맞게 케이블을 다시 연결합니다.
5. 보드를 켜고 새 운영체제가 시작되는지 확인합니다.

다음 세 가지를 기억하세요.

1. 보드와 이미지를 신중하게 선택하세요.
2. 플래싱 중에는 전원이나 케이블을 절대 분리하지 마세요.
3. 오류가 나면 나열된 모든 항목을 위에서부터 확인하세요.

---

# Linux

## 1. TOPST Imager 설치

### 1.1 요구 사항

지원되는 Ubuntu/Debian 버전의 <strong>64비트 Intel/AMD PC(<code>x86_64</code> / <code>amd64</code>)</strong>용 패키지를 사용하세요. 현재 릴리스는 32비트 x86과 ARM을 지원하지 않습니다.

`.deb` 패키지에는 Qt 런타임, Linux FWDN 도구 및 지원 펌웨어가 포함됩니다. Qt SDK나 Qt Creator를 별도로 설치할 필요는 없습니다. APT가 다음 시스템 의존성을 설치합니다.

- 공식 이미지 패키지 압축 해제를 위한 `unzip`
- AI-G·VCP-G 시리얼 장치 임시 접근을 위한 `acl`
- 인증을 위한 `pkexec`(기존 패키지 구성을 사용하는 배포판에서는 `policykit-1`)
- D3-G USB 접근을 위한 `udev`
- `libxcb-cursor0` 및 패키지에서 요구하는 시스템 라이브러리

PC의 로컬 그래픽 데스크톱에 로그인하세요. D3-G의 자동 USB 권한은 활성 데스크톱 세션을 사용하므로 SSH 로그인만으로는 부여되지 않습니다. AI-G·VCP-G 임시 권한 인증에도 실행 중인 시스템 인증 에이전트가 필요합니다.

TOPST Imager는 일반 사용자로 실행하세요. 관리자 권한은 패키지 설치 또는 필요한 경우 AI-G·VCP-G 시리얼 장치의 임시 권한 설정에 사용됩니다.

### 1.2 설치

**Ubuntu에서 PPA로 설치**

Ubuntu 22.04 / 24.04 / 26.04 LTS(`amd64`)에서는 [TOPST PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager)로 TOPST Imager를 설치할 수 있습니다. 터미널을 열고 다음 명령을 실행합니다.

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

PPA 등록은 PC마다 최초 한 번만 진행합니다. `add-apt-repository` 명령이 없다면 `sudo apt update`와 `sudo apt install software-properties-common`을 실행한 뒤 다시 시도하세요. PPA는 Ubuntu용이며, Debian에서는 다운로드한 `.deb` 패키지로 설치합니다.

**다운로드한 패키지로 설치**

사용하는 OS를 지원하는 공식 `.deb` 패키지를 사용합니다. **v0.9.0-b**의 Debian 패키지 버전은 **`0.9.0~b`**이며 파일 이름은 `topst-imager_0.9.0~b_amd64.deb`입니다.

[TOPST Imager 다운로드](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md)에서 Linux용 tar.gz를 다운로드하고 압축을 해제합니다. 압축을 해제한 폴더에서 터미널을 열고 다음 명령을 실행합니다.

```bash
sha256sum -c SHA256SUMS.txt
sudo apt update
sudo apt install ./topst-imager_0.9.0~b_amd64.deb
topst-imager
```

마지막 `topst-imager` 명령은 **`sudo` 없이** 실행합니다. 앱 메뉴에서도 TOPST Imager를 시작할 수 있습니다.

패키지는 `/opt/topst-imager`에 앱을 설치하고 `/usr/bin`에 실행 명령을 추가합니다. D3-G USB 접근 규칙도 설치하고 다시 불러옵니다. 설치 후 로컬 데스크톱에 로그인한 상태에서 보드의 USB 케이블을 다시 연결하세요.

다운로드 페이지의 Linux tar.gz에는 `.deb` 설치 패키지, README, 체크섬 파일이 포함되어 있습니다. 압축을 해제한 뒤 `.deb`를 설치하면 Qt 런타임과 D3-G udev 규칙도 함께 설치됩니다.

## 2. 보드, 운영체제 및 버전 선택

### 2.1 보드 선택

![TOPST 보드 선택](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20Board%20Selection.png)

1. 실제 사용하는 제품과 일치하는 보드를 선택합니다.
2. 행이 강조되고 **선택됨**이 표시되는지 확인한 다음 **다음**을 선택합니다.

보드를 두 번 클릭해도 다음으로 이동할 수 있습니다. 잘못 선택했다면 **이전**으로 돌아가 다시 선택하세요.

### 2.2 운영체제 선택

![공식 운영체제 또는 사용자 이미지 선택](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20OS%20Selection.png)

1. TOPST가 제공하는 운영체제를 선택합니다.
2. 컴퓨터에 저장된 파일을 사용하려면 **사용자 정의 사용**을 선택합니다.
3. **다음**을 선택하거나 선택한 행을 두 번 클릭합니다.

### 2.3 버전 선택

![이미지 버전 선택](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20Version%20Selection.png)

1. 필요한 버전을 선택합니다. 설명, 출시일, 다운로드 크기와 압축 해제 크기를 확인합니다.
2. **플래싱**을 선택합니다.

- **온라인 다운로드**는 인터넷에서 전송되는 압축 파일의 크기입니다.
- **최소 필요 공간**은 압축 해제 후 필요한 대략적인 디스크 공간입니다.

프로젝트에서 특정 릴리스를 요구하지 않는다면 최신 안정 버전 또는 권장 버전을 사용하세요.

### 2.4 데이터 삭제 확인

![eMMC 삭제 경고 확인](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. 보드, 이미지 또는 백업을 다시 확인해야 한다면 **취소**를 선택합니다.
2. 선택한 보드의 eMMC 데이터가 삭제될 수 있음을 이해한 경우에만 **확인**을 선택합니다.

이 단계에서 **취소**를 선택하면 보드는 삭제되지 않습니다.

## 3. Linux에서 D3-G 플래싱

Windows VTC 드라이버 설치 화면이 없으므로 Linux의 D3-G 플래싱 설정은 2단계입니다.

### 준비: 하드웨어 연결

PC의 로컬 데스크톱에 로그인하고 D3-G를 한 대만 연결합니다.

1. D3-G에 **5V 5A 전원 어댑터**를 연결해 전원을 공급합니다.
2. 보드의 FWDN USB Type-C 포트와 PC를 **USB Type-C 데이터 케이블**로 연결합니다.

### 1단계: 부트 모드 및 보드 감지

![Linux의 D3-G 부트 모드 및 보드 감지](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. **BOOT**를 누른 상태에서 **RESET**을 눌렀다 놓은 뒤 **BOOT**를 놓습니다.
2. 필요하면 **다시 확인**을 선택합니다.
3. 보드가 감지되고 **플래싱 진행** 버튼이 활성화되면 **플래싱 진행**을 선택합니다.

`.deb`는 D3-G FWDN USB 장치(`140e:b201`)용 udev 규칙을 설치합니다. 운영체제는 FWDN 도중 USB가 재인식되는 경우를 포함하여, 연결될 때마다 활성 로컬 데스크톱 사용자에게 읽기·쓰기 권한을 부여합니다. **D3-G에는 임시 권한 설정 버튼이 없습니다.** 권한은 앱의 임시 시리얼 ACL이 아니라 데스크톱 세션과 USB 연결 상태에 따라 관리됩니다.

**플래싱 진행**이 계속 비활성화되어 있으면 USB를 다시 연결하고 부트 모드 진입을 반복한 뒤 **다시 확인**을 선택하세요. 그래도 접근할 수 없다면 최신 공식 `.deb`를 재설치하고 PC의 로컬 데스크톱에 로그인했는지 확인하세요. 앱을 `sudo`로 실행하지 마세요.

### 2단계: 플래싱

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20D3-G%20Flashing.png)

다운로드, 압축 해제 및 플래싱이 완료될 때까지 기다립니다. 사용자 `.fai` 이미지는 플래싱 진행률만 표시합니다.

개별 진행률이 100%가 되어도 전체 FWDN 작업이 끝난 것은 아닐 수 있으므로 **완료** 화면이 나타날 때까지 기다리세요.

## 4. Linux에서 AI-G 플래싱

AI-G 플래싱 설정은 3단계입니다.

### 준비: 하드웨어 연결

1. AI-G에 **5V 5A 전원 어댑터**를 연결해 전원을 공급합니다.
2. 보드의 FWDN USB Type-C 포트와 PC를 **USB Type-C 데이터 케이블**로 연결합니다.
3. AI-G와 PC를 **Ethernet 케이블**로 직접 연결합니다.

### 1단계: Ethernet 설정

**설정 전: PC 네트워크 설정 필요**

![Linux의 AI-G Ethernet 설정](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> 설정 전 화면의 어댑터 이름과 `192.0.2.10/24` 주소는 설명용 예시입니다. 플래싱할 때는 AI-G에 연결한 어댑터를 `192.168.0.8/24`로 설정하세요.

TOPST Imager는 Linux Ethernet 주소를 자동 변경하지 않습니다. Linux 네트워크 설정에서 지정하세요.

1. **설정 → 네트워크**를 엽니다.
2. AI-G에 연결된 유선 연결을 엽니다.
3. IPv4를 **수동**으로 설정합니다.
4. 주소: `192.168.0.8`
5. 넷마스크: `255.255.255.0` 또는 접두사 길이 `24`
6. 네트워크 관리자의 별도 안내가 없다면 게이트웨이와 DNS는 비워 둡니다.
7. 변경을 적용하고 유선 연결을 다시 연결한 다음 TOPST Imager로 돌아옵니다.

TOPST Imager로 돌아와 AI-G에 연결된 유선 어댑터를 선택하고, 필요하면 **새로 고침**을 누릅니다. **PC 네트워크 설정 완료**가 표시되면 **다음**을 선택하세요. 앱은 사용 후 네트워크 설정을 복원하지 않습니다.

**설정 후: PC 네트워크 설정 완료**

![설정 후: PC 네트워크 설정 완료](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### 2단계: 부트 모드, COM 포트 및 임시 접근

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 부트 모드 애니메이션에 따라 **BOOT**를 누른 상태에서 **RESET**을 눌렀다 놓은 뒤 **BOOT**를 놓습니다.
2. `/dev/ttyUSB0` 또는 `/dev/ttyACM0` 등 AI-G 포트를 선택합니다.
3. **임시 권한 설정** 버튼이 표시되면 누르고 시스템 인증 창에서 승인합니다.
4. 선택한 포트의 읽기·쓰기 권한과 네트워크 준비가 확인되면 **플래싱 진행**을 선택합니다.

권한 버튼은 현재 사용자에게 읽기·쓰기 권한이 없을 때만 표시되며, `600` 같은 특정 권한 숫자를 기준으로 표시되지 않습니다. 이미 접근 가능한 포트는 추가 인증이 필요하지 않습니다.

임시 권한은 선택한 시리얼 장치에 대해 현재 사용자에게만 부여됩니다. FWDN 완료·실패·취소 또는 설정 화면을 벗어날 때 회수됩니다. `dialout` 그룹에 영구적으로 추가할 필요는 없습니다. 인증을 취소했거나 실패했다면 오류 안내를 확인하고 다시 시도하세요.

### 3단계: 플래싱

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20AI-G%20Flashing.png)

**완료** 화면이 나타날 때까지 기다립니다.

## 5. Linux에서 VCP-G 플래싱

Windows와 마찬가지로 Linux의 VCP-G 플래싱 설정은 2단계입니다.

### 준비: 하드웨어 연결

1. VCP-G에 **12V 1A 전원 어댑터**를 연결해 전원을 공급합니다.
2. 보드의 FWDN USB Type-C 포트와 PC를 **USB Type-C 데이터 케이블**로 연결합니다.

### 1단계: 부트 모드, COM 포트 및 임시 접근

![Linux의 VCP-G 부트 모드, COM 포트 및 임시 접근](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. 부트 모드 안내에 따라 **FWDN**을 누른 상태에서 **RESET**을 눌렀다 놓은 뒤 **FWDN**을 놓습니다.
2. `/dev/ttyUSB0` 또는 `/dev/ttyACM0` 등 VCP-G 포트를 선택합니다.
3. **임시 권한 설정** 버튼이 표시되면 누르고 시스템 인증을 승인합니다. 이미 읽기·쓰기 가능한 포트라면 이 버튼이 필요하지 않습니다.
4. 선택한 포트에 접근할 수 있으면 **플래싱 진행**을 선택합니다.

AI-G와 마찬가지로 선택한 시리얼 장치에 대해 현재 사용자에게만 권한을 부여하며, FWDN 작업 종료 또는 설정 화면 이탈 시 회수합니다.

### 2단계: 플래싱

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20VCP-G%20Flashing.png)

진행률이 100%가 되고 **완료** 화면이 나타날 때까지 기다립니다. 사용자 `.rom` 이미지는 플래싱 진행률만 표시합니다.

## 6. Linux에서 사용자 이미지 사용

### 6.1 사용자 이미지 선택

**D3-G / AI-G (.fai)**

![D3-G 및 AI-G용 사용자 FAI 이미지 선택](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![VCP-G용 사용자 ROM 이미지 선택](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. 먼저 올바른 보드를 선택합니다.
2. 운영체제 화면에서 **사용자 정의 사용**을 한 번 클릭합니다.
3. **다음**을 선택하거나 **사용자 정의 사용**을 두 번 클릭합니다.
4. 파일을 드롭 영역으로 끌어 놓거나 파일 찾기 버튼을 선택합니다.
5. 선택한 파일 이름을 확인하고 진행합니다.

올바른 파일 형식을 사용하세요.

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

사용자 이미지는 컴퓨터에 이미 있으므로 **다운로드**와 **압축 해제** 진행률 행이 숨겨집니다. 보드별 드라이버, 네트워크, 부트 모드, COM 포트 및 플래싱 절차는 동일하게 적용됩니다.

### 6.2 플래싱

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/kr/Linux/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. 플래싱 완료 후

1. **완료** 화면이 보이는지 확인합니다.
2. TOPST Imager가 작업 완료를 알릴 때까지 기다립니다.
3. 보드 전원을 안전하게 끕니다.
4. FWDN 케이블을 분리하거나 일반 사용에 맞게 케이블을 다시 연결합니다.
5. 보드를 켜고 새 운영체제가 시작되는지 확인합니다.

다음 세 가지를 기억하세요.

1. 보드와 이미지를 신중하게 선택하세요.
2. 플래싱 중에는 전원이나 케이블을 절대 분리하지 마세요.
3. 오류가 나면 나열된 모든 항목을 위에서부터 확인하세요.

---

# 문제 해결 및 참고

## 1. 다운로드, 재시도 및 임시 파일

공식 이미지를 사용하면 TOPST Imager는 다음과 같이 동작합니다.

1. 임시 작업 폴더를 생성합니다.
2. ZIP 패키지를 다운로드합니다.
3. 임시 폴더에 패키지를 압축 해제합니다.
4. 보드별 FWDN 실행 파일을 실행합니다.
5. 플래싱 성공 또는 취소 후 다운로드 및 압축 해제된 임시 데이터를 삭제합니다.

다운로드 중 인터넷이 끊기면 TOPST Imager를 열어 둔 채 네트워크를 다시 연결하세요. 서버가 지원하면 자동으로 재시도하고 부분 다운로드부터 이어받습니다. 상태는 선택한 앱 언어로 표시됩니다.

복구 가능한 일부 플래싱 오류에서는 준비된 패키지를 임시로 유지하므로 다시 다운로드하지 않고 안내된 설정 단계로 돌아갈 수 있습니다.

다운로드 오류 창에 **다시 시도** 버튼이 표시되면 네트워크를 복구한 뒤 **다시 시도**를 선택하세요. 서버가 지원하면 기존에 받은 부분부터 이어받을 수 있습니다.

## 2. 오류 창이 나타날 때

TOPST Imager는 알려진 FWDN 오류를 감지하면 즉시 오류 창을 엽니다. 3초 카운트다운이 표시되면 메시지를 읽으세요. 카운트다운 후 앱이 필요한 복구 단계로 돌아갑니다. 나열된 항목을 확인하고 **확인**을 선택하세요.

### D3-G 연결 오류

다음을 확인하세요.

1. 보드 전원 연결
2. FWDN USB Type-C 케이블 연결
3. Firmware Download Mode 진입

앱은 D3-G 부트 모드 단계로 돌아갑니다.

### Linux의 D3-G USB 접근 권한 오류

`LIBUSB_ERROR_ACCESS` 또는 `Failed to open USB Port`가 나타나면 USB 케이블을 다시 연결하고 Firmware Download Mode로 진입한 뒤 **다시 확인**을 선택하세요. 최신 공식 `.deb`가 설치되어 있는지, 활성 로컬 데스크톱 세션을 사용 중인지 확인합니다. 연결됨 표시만으로 USB 접근 권한까지 보장되지는 않습니다. D3-G를 한 대만 연결하고 앱은 일반 사용자로 실행하세요.

### AI-G 연결 또는 동기화 오류

다음을 확인하세요.

1. 보드 전원 연결
2. Firmware Download Mode 진입
3. 올바른 COM 포트 선택

`Failed open port` 메시지라면 FWDN USB Type-C 케이블과 선택한 포트를 확인하세요. `TCP Socket Open Fail`이라면 Ethernet 케이블, 어댑터 및 `192.168.0.8/24` 네트워크 설정을 확인하세요.

### VCP-G 연결 오류

다음을 확인하세요.

1. 보드 전원 연결
2. Firmware Download Mode 진입
3. 올바른 COM 포트 선택

`GetLastError : 22`가 나타나면 FWDN USB Type-C 케이블 연결을 확인하세요.

### COM 포트가 표시되지 않음

1. 보드 전원을 확인합니다.
2. USB 데이터 케이블을 다시 연결합니다.
3. Firmware Download Mode 진입을 반복합니다.
4. 포트 목록을 새로 고칩니다.

Linux에서는 포트를 먼저 선택하세요. **임시 권한 설정** 버튼이 표시될 때만 사용합니다. 인증 창이 열리지 않으면 `pkexec`와 `setfacl` 설치 여부 및 시스템 인증 에이전트 실행 상태를 확인하세요.

### 플래싱이 완전히 실패함

`Failed to write in eFlash` 또는 `Failed FWDN` 오류라면 메시지에 따라 첫 번째 플래싱 설정 단계부터 다시 시작하세요. 기록 작업이 진행 중일 때는 보드를 분리하지 마세요.

## 3. 로그 파일

도움을 요청할 때는 전체 오류 메시지, 보드 이름, 선택한 이미지 버전, 운영체제 및 로그 파일을 함께 제공하세요.

오류 창에서 **오류 내용 복사**로 오류 정보를 복사하고 **로그 폴더 열기**로 로그 위치를 열 수 있습니다. 문의 시 앱 버전(**v0.9.0-b**), OS 버전 및 로그도 함께 제공하세요.

Windows 로그 경로:

```text
%LOCALAPPDATA%\Telechips\TOPST Imager\logs\topst-imager.log
```

일반적인 Linux 로그 경로:

```text
~/.local/share/Telechips/TOPST Imager/logs/topst-imager.log
```

추가 도움이 필요하면 **앱 옵션 → 커뮤니티에서 질문하기**를 사용하거나 [TOPST 커뮤니티](https://community.topst.ai/)를 방문하세요.
