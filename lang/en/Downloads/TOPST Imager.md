# TOPST Imager

Download TOPST Imager to install operating system or firmware images on TOPST D3-G, AI-G and VCP-G boards.

> **Current version: v0.9.0-b (beta)**

## Download

| Operating system | Architecture | Download | File size |
| --- | --- | --- | --- |
| Windows 10 / 11 | x86_64 | [Download for Windows (.zip)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Windows-x64.zip) | 28.4 MB |
| Ubuntu / Debian | amd64 | [Download for Linux (.tar.gz)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz) | 52.5 MB |

## Install using the Ubuntu PPA

On Ubuntu 22.04 / 24.04 / 26.04 LTS (`amd64`), install TOPST Imager from the [TOPST PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager). Open a terminal and run:

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

Add the PPA once per PC. If `add-apt-repository` is unavailable, run `sudo apt update` and `sudo apt install software-properties-common`, then retry. The PPA is for Ubuntu; on Debian, install the downloaded `.deb` package.

Run `topst-imager` **without `sudo`**.

## Package contents

- Windows ZIP: the installation EXE, `SHA256SUMS.txt` and a Korean/English `README.txt`.
- Linux tar.gz: `topst-imager_0.9.0~b_amd64.deb`, `SHA256SUMS.txt` and a Korean/English `README.txt`.

Extract the archive before installing. Follow the included README or the user guide below.

## Archive SHA-256

These checksums apply to the downloaded archives. The included `SHA256SUMS.txt` verifies the installation EXE or `.deb` inside the archive.

| File | SHA-256 |
| --- | --- |
| `TOPST-Imager-0.9.0-b-Windows-x64.zip` | `8452b6c8de2e36b22ba8059628ca606c4210e13968fa222a29350b24047eeb84` |
| `TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz` | `afb66d6b0dc63b4ce8afce027ad15b2afa72ae9ad21e3b38affb7b23af07a637` |

## Installation and usage

[TOPST Imager User Guide](https://topst.ai/tech/docs?page=Quick+Guide/TOPST+Imager+User+Guide.md)

## GitHub repository

Source code and build instructions are available in the [TOPST Imager GitHub repository](https://github.com/topst-development/topst-imager).
