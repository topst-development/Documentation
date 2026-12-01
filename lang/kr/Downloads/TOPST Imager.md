# TOPST Imager

TOPST D3-G, AI-G, VCP-G 보드에 운영체제 또는 펌웨어 이미지를 설치하는 TOPST Imager를 다운로드합니다.

> **현재 버전: v0.9.0-b (베타)**

## 다운로드

| 운영체제 | 아키텍처 | 다운로드 | 파일 크기 |
| --- | --- | --- | --- |
| Windows 10 / 11 | x86_64 | [Windows용 다운로드 (.zip)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Windows-x64.zip) | 28.4 MB |
| Ubuntu / Debian | amd64 | [Linux용 다운로드 (.tar.gz)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz) | 52.5 MB |

## Ubuntu에서 PPA로 설치

Ubuntu 22.04 / 24.04 / 26.04 LTS(`amd64`)에서는 [TOPST PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager)로 TOPST Imager를 설치할 수 있습니다. 터미널을 열고 다음 명령을 실행합니다.

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

PPA 등록은 PC마다 최초 한 번만 진행합니다. `add-apt-repository` 명령이 없다면 `sudo apt update`와 `sudo apt install software-properties-common`을 실행한 뒤 다시 시도하세요. PPA는 Ubuntu용이며, Debian에서는 다운로드한 `.deb` 패키지로 설치합니다.

`topst-imager`는 **`sudo` 없이** 실행합니다.

## 배포 파일 구성

- Windows ZIP: 설치 EXE, `SHA256SUMS.txt`, 한국어·영어 `README.txt`.
- Linux tar.gz: `topst-imager_0.9.0~b_amd64.deb`, `SHA256SUMS.txt`, 한국어·영어 `README.txt`.

다운로드한 파일의 압축을 해제한 뒤 설치하세요. 포함된 README 또는 아래 사용자 가이드를 따릅니다.

## 압축 파일 SHA-256

아래 값은 다운로드하는 압축 파일 자체의 체크섬입니다. 압축 안의 `SHA256SUMS.txt`는 설치 EXE 또는 `.deb`의 체크섬을 확인할 때 사용합니다.

| 파일 | SHA-256 |
| --- | --- |
| `TOPST-Imager-0.9.0-b-Windows-x64.zip` | `8452b6c8de2e36b22ba8059628ca606c4210e13968fa222a29350b24047eeb84` |
| `TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz` | `afb66d6b0dc63b4ce8afce027ad15b2afa72ae9ad21e3b38affb7b23af07a637` |

## 설치 및 사용 방법

[TOPST Imager 사용자 가이드](https://topst.ai/tech/docs?page=Quick+Guide/TOPST+Imager+User+Guide.md)

## GitHub 저장소

소스 코드와 빌드 방법은 [TOPST Imager GitHub 저장소](https://github.com/topst-development/topst-imager)에서 확인할 수 있습니다.
