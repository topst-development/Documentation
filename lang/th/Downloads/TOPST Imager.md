# TOPST Imager

ดาวน์โหลด TOPST Imager เพื่อติดตั้งอิมเมจระบบปฏิบัติการหรือเฟิร์มแวร์บนบอร์ด TOPST D3-G, AI-G และ VCP-G

> **เวอร์ชันปัจจุบัน: v0.9.0-b (เบตา)**

## ดาวน์โหลด

| ระบบปฏิบัติการ | สถาปัตยกรรม | ดาวน์โหลด | ขนาดไฟล์ |
| --- | --- | --- | --- |
| Windows 10 / 11 | x86_64 | [ดาวน์โหลดสำหรับ Windows (.zip)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Windows-x64.zip) | 28.4 MB |
| Ubuntu / Debian | amd64 | [ดาวน์โหลดสำหรับ Linux (.tar.gz)](https://topst-downloads.s3.ap-northeast-2.amazonaws.com/App/TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz) | 52.5 MB |

## ติดตั้งผ่าน Ubuntu PPA

บน Ubuntu 22.04 / 24.04 / 26.04 LTS (`amd64`) สามารถติดตั้ง TOPST Imager จาก [TOPST PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager) ได้ เปิดเทอร์มินัลแล้วรันคำสั่งต่อไปนี้:

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

เพิ่ม PPA เพียงครั้งแรกบน PC แต่ละเครื่อง หากไม่พบคำสั่ง `add-apt-repository` ให้รัน `sudo apt update` และ `sudo apt install software-properties-common` แล้วลองใหม่ PPA นี้ใช้สำหรับ Ubuntu ส่วน Debian ให้ติดตั้งแพ็กเกจ `.deb` ที่ดาวน์โหลดมา

รัน `topst-imager` **โดยไม่ใช้ `sudo`**

## ไฟล์ในแพ็กเกจ

- Windows ZIP: ไฟล์ติดตั้ง EXE, `SHA256SUMS.txt` และ `README.txt` ภาษาเกาหลี/อังกฤษ
- Linux tar.gz: `topst-imager_0.9.0~b_amd64.deb`, `SHA256SUMS.txt` และ `README.txt` ภาษาเกาหลี/อังกฤษ

แตกไฟล์ก่อนติดตั้ง แล้วทำตาม README ที่ให้มาหรือคู่มือผู้ใช้ด้านล่าง

## SHA-256 ของไฟล์บีบอัด

ค่าต่อไปนี้ใช้ตรวจสอบไฟล์บีบอัดที่ดาวน์โหลด ส่วน `SHA256SUMS.txt` ภายในใช้ตรวจสอบไฟล์ติดตั้ง EXE หรือ `.deb`

| ไฟล์ | SHA-256 |
| --- | --- |
| `TOPST-Imager-0.9.0-b-Windows-x64.zip` | `8452b6c8de2e36b22ba8059628ca606c4210e13968fa222a29350b24047eeb84` |
| `TOPST-Imager-0.9.0-b-Linux-amd64.tar.gz` | `afb66d6b0dc63b4ce8afce027ad15b2afa72ae9ad21e3b38affb7b23af07a637` |

## การติดตั้งและการใช้งาน

[คู่มือผู้ใช้ TOPST Imager](https://topst.ai/tech/docs?page=Quick+Guide/TOPST+Imager+User+Guide.md)

## คลัง GitHub

ดูซอร์สโค้ดและขั้นตอนการบิลด์ได้ที่ [คลัง GitHub ของ TOPST Imager](https://github.com/topst-development/topst-imager)
