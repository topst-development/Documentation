# คู่มือผู้ใช้ TOPST Imager

> **เวอร์ชันที่อ้างอิง:** คู่มือนี้สำหรับ TOPST Imager **v0.9.0-b (เบต้า)**

> [ดาวน์โหลด TOPST Imager](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) | [คลัง GitHub](https://github.com/topst-development/topst-imager)

TOPST Imager ใช้ติดตั้งระบบปฏิบัติการหรือเฟิร์มแวร์ลงบนบอร์ด TOPST ไม่จำเป็นต้องรู้การเขียนโปรแกรมหรืออิเล็กทรอนิกส์ เปิดคู่มือนี้ไว้และทำตามทีละหน้าจอ

> **สำคัญ:** การแฟลชอาจลบข้อมูลทั้งหมดใน eMMC ของบอร์ด โปรดสำรองไฟล์ที่ต้องการก่อนเริ่ม

> **เกี่ยวกับภาพหน้าจอ:** กรอบแดงและวงกลมตัวเลขเพิ่มไว้เฉพาะในคู่มือนี้ ไม่มีใน TOPST Imager ภาพใช้ธีมสว่างของ Windows และ Linux ส่วนธีมมืดใช้ขั้นตอนเหมือนกัน

> ค่าความคืบหน้าและชื่อพอร์ตในภาพตัวอย่างการแฟลชใช้เพื่อประกอบคำอธิบายเท่านั้น

## 1. คำศัพท์บนหน้าจอ

| คำศัพท์ | ความหมาย |
| --- | --- |
| Board / Device | ผลิตภัณฑ์ TOPST ที่จะติดตั้งอิมเมจ |
| Image | ไฟล์ที่มีระบบปฏิบัติการหรือเฟิร์มแวร์ |
| Flashing | การเขียนอิมเมจที่เลือกลงบนบอร์ด |
| Firmware Download Mode / Boot Mode | สถานะพิเศษของบอร์ดสำหรับแฟลช |
| FWDN | เครื่องมือที่ TOPST Imager เรียกใช้เบื้องหลัง ไม่ต้องเปิดเอง |
| COM port | การเชื่อมต่ออนุกรม USB ของ AI-G และ VCP-G บน Linux แสดงเป็น `/dev/ttyUSB...` หรือ `/dev/ttyACM...` |
| eMMC | หน่วยเก็บข้อมูลภายในบอร์ด |

## 2. บอร์ดที่รองรับ

| บอร์ด | อิมเมจที่กำหนดเอง | การเชื่อมต่อขณะแฟลช |
| --- | --- | --- |
| TOPST D3-G | `.fai` | ไฟเลี้ยงบอร์ดและสายข้อมูล FWDN USB Type-C |
| TOPST AI-G | `.fai` | ไฟเลี้ยงบอร์ด สายข้อมูล FWDN USB Type-C และสาย Ethernet |
| TOPST VCP-G | `.rom` | ไฟเลี้ยงบอร์ดและสายข้อมูล FWDN USB Type-C |

ใช้สาย USB Type-C ที่รองรับ**การรับส่งข้อมูล** สายชาร์จอย่างเดียวใช้ไม่ได้

## 3. เตรียมก่อนเริ่ม

- บอร์ด TOPST ที่ถูกต้องและอะแดปเตอร์จ่ายไฟ
- สายข้อมูล USB Type-C
- สาย Ethernet หากใช้ AI-G
- คอมพิวเตอร์ที่เชื่อมต่ออินเทอร์เน็ตเมื่อใช้อิมเมจทางการ
- พื้นที่ว่างเพียงพอสำหรับทั้งไฟล์ดาวน์โหลดแบบบีบอัดและแพ็กเกจที่แตกแล้ว
- ข้อมูลสำรองของไฟล์สำคัญในบอร์ด

ระหว่างแฟลช:

- อย่าปิดบอร์ดหรือคอมพิวเตอร์
- อย่าถอดสาย USB หรือ Ethernet
- อย่าปิด TOPST Imager
- อย่าให้คอมพิวเตอร์เข้าสู่โหมดพักเครื่อง

## 4. ตัวเลือกแอป

เลือก **ตัวเลือกแอป** ที่มุมล่างซ้ายของหน้าต่างหลัก

![ตัวเลือกแอป TOPST Imager](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20App%20Options.png)

1. **ภาษา:** เลือกภาษาแล้วหน้าจอเปลี่ยนทันทีเพื่อดูตัวอย่าง
2. **คู่มือผู้ใช้ TOPST Imager:** เปิดคู่มือนี้ในเว็บเบราว์เซอร์
3. **ถามในชุมชน:** เปิด [ชุมชน TOPST](https://community.topst.ai/)
4. **บันทึก:** บันทึกภาษา ส่วน **ยกเลิก** ปุ่ม `Esc` หรือคลิกนอกหน้าต่าง จะคืนภาษาที่ใช้ก่อนเปิดหน้าต่าง

รองรับเกาหลี อังกฤษ ญี่ปุ่น จีนตัวย่อ จีนตัวเต็ม ไทย และเยอรมัน ธีมสว่างหรือมืดจะตามระบบปฏิบัติการโดยอัตโนมัติ

---

# Windows

## 1. ติดตั้ง TOPST Imager

### 1.1 ความต้องการระบบ

- Windows 10 แบบ 64 บิตขึ้นไป
- Windows 11 แบบ 64 บิต

### 1.2 การติดตั้ง

1. ดาวน์โหลด Windows ZIP จาก[ดาวน์โหลด TOPST Imager](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) แล้วแตกไฟล์
2. ดับเบิลคลิกไฟล์ติดตั้ง
3. ตรวจสอบชื่อแอปและเวอร์ชันในหน้าต้อนรับ แล้วเลือก **Next**
4. เลือกโฟลเดอร์ติดตั้งและว่าจะสร้างทางลัดบนเดสก์ท็อปหรือไม่
5. เลือก **Install**
6. ในหน้าสุดท้าย เลือก **Launch TOPST Imager now** เพื่อเปิดแอป

ตำแหน่งติดตั้งเริ่มต้น:

```text
%LOCALAPPDATA%\Programs\TOPST Imager
```

ตัวติดตั้งรองรับภาษาเกาหลีและอังกฤษ ชื่อปุ่มข้างต้นเป็นภาษาอังกฤษ ตัวติดตั้งและแอปทำงานด้วยสิทธิ์ผู้ใช้ทั่วไป TOPST Imager ขอสิทธิ์ผู้ดูแลของ Windows เมื่อติดตั้งไดรเวอร์ VTC ของ D3-G หากพบการติดตั้งเดิม ให้ปิดแอปและติดตั้งใหม่ตามคำแนะนำ

## 2. เลือกบอร์ด ระบบปฏิบัติการ และเวอร์ชัน

### 2.1 เลือกบอร์ด

![เลือกบอร์ด TOPST](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20Board%20Selection.png)

1. เลือกบอร์ดให้ตรงกับผลิตภัณฑ์ที่ใช้อยู่
2. ตรวจสอบว่าแถวถูกเน้นและมีคำว่า **เลือกแล้ว** แล้วเลือก **ถัดไป**

ดับเบิลคลิกบอร์ดเพื่อไปต่อได้ หากเลือกผิดให้ใช้ **ย้อนกลับ** แล้วเลือกใหม่

### 2.2 เลือกระบบปฏิบัติการ

![เลือกระบบปฏิบัติการทางการหรืออิมเมจที่กำหนดเอง](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20OS%20Selection.png)

1. เลือกระบบปฏิบัติการที่ TOPST ให้มา
2. หากใช้ไฟล์ในคอมพิวเตอร์ เลือก **ใช้อิมเมจแบบกำหนดเอง**
3. เลือก **ถัดไป** หรือดับเบิลคลิกแถวที่เลือก

### 2.3 เลือกเวอร์ชัน

![เลือกเวอร์ชันอิมเมจ](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20Version%20Selection.png)

1. เลือกเวอร์ชันที่ต้องการ ตรวจสอบคำอธิบาย วันที่เผยแพร่ ขนาดดาวน์โหลด และขนาดหลังแตกไฟล์
2. เลือก **การแฟลช**

- **ดาวน์โหลดออนไลน์** คือขนาดไฟล์บีบอัดที่รับจากอินเทอร์เน็ต
- **พื้นที่ขั้นต่ำที่ต้องใช้** คือพื้นที่ดิสก์โดยประมาณหลังแตกไฟล์

หากโครงการไม่ได้กำหนดรุ่นเฉพาะ ให้ใช้รุ่นเสถียรล่าสุดหรือรุ่นที่แนะนำ

### 2.4 ยืนยันการลบข้อมูล

![ยืนยันคำเตือนลบ eMMC](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. เลือก **ยกเลิก** หากต้องตรวจสอบบอร์ด อิมเมจ หรือข้อมูลสำรองอีกครั้ง
2. เลือก **ยืนยัน** เฉพาะเมื่อเข้าใจว่าข้อมูล eMMC ของบอร์ดที่เลือกอาจถูกลบ

การเลือก **ยกเลิก** ในขั้นนี้ไม่ลบข้อมูลบอร์ด

## 3. แฟลช D3-G บน Windows

การตั้งค่ามีสามขั้นตอน

### เตรียม: เชื่อมต่อฮาร์ดแวร์

1. เชื่อมต่อ**อะแดปเตอร์จ่ายไฟ 5V 5A** กับ D3-G แล้วจ่ายไฟให้บอร์ด
2. เชื่อมต่อพอร์ต FWDN USB Type-C ของบอร์ดกับ PC ด้วย**สายข้อมูล USB Type-C**

### ขั้นที่ 1: ติดตั้งไดรเวอร์ VTC

![ติดตั้งไดรเวอร์ VTC สำหรับ D3-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20D3-G%20Driver%20Installation.png)

1. เลือก **ติดตั้งไดรเวอร์**
2. อนุมัติคำขอสิทธิ์ผู้ดูแลของ Windows
3. ติดตั้ง VTC Driver Installer ให้เสร็จ
4. กลับ TOPST Imager
5. เลือก **ติดตั้งไดรเวอร์เสร็จแล้ว**

ปกติติดตั้งครั้งเดียวต่อคอมพิวเตอร์ Windows หากยกเลิกคำขอสิทธิ์จะไม่ได้ติดตั้งไดรเวอร์ เมื่อพร้อมให้เลือก **ติดตั้งไดรเวอร์** อีกครั้ง

### ขั้นที่ 2: เข้าโหมดบูตและตรวจจับบอร์ด

![เข้าโหมดบูต D3-G และตรวจจับบอร์ด](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. ทำตามสัญลักษณ์กะพริบในภาพเคลื่อนไหว
2. กด ปุ่ม **BOOT** ค้างไว้
3. ระหว่างกด ปุ่ม **BOOT** ให้กดแล้วปล่อย ปุ่ม **RESET**
4. ปล่อย ปุ่ม **BOOT**
5. เลือก **ตรวจสอบอีกครั้ง** หากสถานะไม่อัปเดตอัตโนมัติ
6. เมื่อสถานะเชื่อมต่อแล้ว เลือก **เริ่มการแฟลช**

ตัวจัดการอุปกรณ์ Windows อาจแสดง D3-G ใต้ Universal Serial Bus controllers ด้วยชื่อคล้าย `Telechips TCCxxxx VTC USB Driver`

### ขั้นที่ 3: แฟลช

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20D3-G%20Flashing.png)

อิมเมจทางการแสดงความคืบหน้าแยกกันสำหรับ:

1. ดาวน์โหลด
2. แตกไฟล์
3. แฟลช

แต่ละส่วนเปลี่ยนจาก 0% ถึง 100% รอหน้าจอ **เสร็จสมบูรณ์** ก่อนถอดการเชื่อมต่อใด ๆ

## 4. แฟลช AI-G บน Windows

การตั้งค่ามีสามขั้นตอน

### เตรียม: เชื่อมต่อฮาร์ดแวร์

1. เชื่อมต่อ**อะแดปเตอร์จ่ายไฟ 5V 5A** กับ AI-G แล้วจ่ายไฟให้บอร์ด
2. เชื่อมต่อพอร์ต FWDN USB Type-C ของบอร์ดกับ PC ด้วย**สายข้อมูล USB Type-C**
3. เชื่อมต่อ AI-G กับ PC โดยตรงด้วย**สาย Ethernet**

### ขั้นที่ 1: ตั้งค่า Ethernet

**ก่อนตั้งค่า: ต้องตั้งค่าเครือข่าย PC**

![การตั้งค่าอะแดปเตอร์ Ethernet และเครือข่าย AI-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> ชื่ออะแดปเตอร์และที่อยู่ `192.0.2.10/24` ในภาพก่อนตั้งค่าเป็นเพียงตัวอย่าง เมื่อแฟลช ให้ตั้งค่าอะแดปเตอร์ที่เชื่อมต่อกับ AI-G เป็น `192.168.0.8/24`

1. เปิดการตั้งค่าอะแดปเตอร์เครือข่าย Windows (`Win + R` แล้วพิมพ์ `ncpa.cpl`) และเปิดคุณสมบัติ IPv4 ของอะแดปเตอร์แบบมีสายที่ต่อกับ AI-G
2. ตั้ง IP เป็น `192.168.0.8` และ subnet mask เป็น `255.255.255.0` (prefix `24`) เว้น Gateway และ DNS ว่างไว้ เว้นแต่ผู้ดูแลเครือข่ายกำหนดเป็นอย่างอื่น
3. ใช้การตั้งค่าและกลับไปที่ TOPST Imager
4. เลือกอะแดปเตอร์มีสายดังกล่าว แล้วเลือก **รีเฟรช** หากจำเป็น ไม่เลือก Wi-Fi
5. เมื่อแสดง **ตั้งค่าเครือข่าย PC เสร็จแล้ว** ให้เลือก **ถัดไป**

TOPST Imager ตรวจสอบการตั้งค่าเท่านั้น ไม่เปลี่ยนหรือคืนค่าที่อยู่เครือข่าย หลังใช้ AI-G ให้คืนค่าการตั้งค่าเดิมด้วยตนเองหากจำเป็น

**หลังตั้งค่า: ตั้งค่าเครือข่าย PC เสร็จแล้ว**

![หลังตั้งค่า: ตั้งค่าเครือข่าย PC เสร็จแล้ว](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### ขั้นที่ 2: โหมดบูตและพอร์ต COM

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. ทำตามภาพเคลื่อนไหวโหมดบูต
2. กด ปุ่ม **BOOT** ค้างไว้
3. กดแล้วปล่อย ปุ่ม **RESET**
4. ปล่อย ปุ่ม **BOOT**
5. เลือกพอร์ต COM ของ AI-G
6. ตรวจสอบไฟเลี้ยง สาย USB Type-C และ Ethernet
7. ไปต่อเพื่อแฟลช

หากมีหลายพอร์ต ให้ถอด USB ของ AI-G ชั่วคราว พอร์ตที่หายไปมักเป็นของ AI-G ต่อใหม่ เข้าโหมดบูตอีกครั้ง แล้วเลือกพอร์ตนั้น

### ขั้นที่ 3: แฟลช

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20AI-G%20Flashing.png)

รอจนถึง 100% และหน้าจอ **เสร็จสมบูรณ์** ปรากฏ

## 5. แฟลช VCP-G บน Windows

การตั้งค่ามีสองขั้นตอน

### เตรียม: เชื่อมต่อฮาร์ดแวร์

1. เชื่อมต่อ**อะแดปเตอร์จ่ายไฟ 12V 1A** กับ VCP-G แล้วจ่ายไฟให้บอร์ด
2. เชื่อมต่อพอร์ต FWDN USB Type-C ของบอร์ดกับ PC ด้วย**สายข้อมูล USB Type-C**

### ขั้นที่ 1: โหมดบูตและพอร์ต COM

![โหมดบูตและการเลือกพอร์ต COM ของ VCP-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. ทำตามแอนิเมชัน กด **FWDN** ค้าง กดแล้วปล่อย **RESET** จากนั้นปล่อย **FWDN**
2. เลือกพอร์ต COM ของ VCP-G
3. ตรวจไฟเลี้ยงและสายข้อมูล FWDN USB Type-C อีกครั้ง
4. เมื่อเลือกพอร์ตถูกต้องแล้ว เลือก **เริ่มการแฟลช**

### ขั้นที่ 2: แฟลช

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20VCP-G%20Flashing.png)

รอจนถึง 100% และหน้าจอ **เสร็จสมบูรณ์** ปรากฏ

## 6. ใช้อิมเมจที่กำหนดเองบน Windows

### 6.1 เลือกอิมเมจที่กำหนดเอง

**D3-G / AI-G (.fai)**

![เลือกอิมเมจ FAI ที่กำหนดเองสำหรับ D3-G และ AI-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![เลือกอิมเมจ ROM ที่กำหนดเองสำหรับ VCP-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. เลือกบอร์ดที่ถูกต้องก่อน
2. คลิก **ใช้อิมเมจแบบกำหนดเอง** หนึ่งครั้งในหน้าระบบปฏิบัติการ
3. เลือก **ถัดไป** หรือดับเบิลคลิก **ใช้อิมเมจแบบกำหนดเอง**
4. ลากไฟล์ลงพื้นที่วาง หรือเลือกปุ่มเรียกดู
5. ตรวจสอบชื่อไฟล์แล้วไปต่อ

ใช้ชนิดไฟล์ที่ถูกต้อง:

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

ไฟล์อยู่ในเครื่องแล้ว จึงซ่อนแถว **ดาวน์โหลด** และ **แตกไฟล์** ขั้นตอนไดรเวอร์ เครือข่าย โหมดบูต พอร์ต COM และแฟลชของแต่ละบอร์ดยังใช้เหมือนเดิม

### 6.2 แฟลช

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. หลังแฟลชเสร็จ

1. ยืนยันว่าเห็นหน้าจอ **เสร็จสมบูรณ์**
2. รอแอประบุว่าทำงานเสร็จแล้ว
3. ปิดบอร์ดอย่างปลอดภัย
4. ถอดสาย FWDN หรือจัดสายใหม่สำหรับใช้ปกติ
5. เปิดบอร์ดและตรวจว่าระบบปฏิบัติการใหม่เริ่มทำงาน

จำกฎสามข้อ:

1. เลือกบอร์ดและอิมเมจอย่างรอบคอบ
2. ห้ามถอดไฟหรือสายระหว่างแฟลช
3. เมื่อเกิดข้อผิดพลาด ตรวจทุกรายการจากบนลงล่าง

---

# Linux

## 1. ติดตั้ง TOPST Imager

### 1.1 ความต้องการระบบ

ใช้แพ็กเกจสำหรับ Ubuntu/Debian รุ่นที่รองรับบน <strong>PC Intel/AMD แบบ 64 บิต (<code>x86_64</code> / <code>amd64</code>)</strong> รุ่นปัจจุบันไม่รองรับ x86 แบบ 32 บิตหรือ ARM

แพ็กเกจ `.deb` มี Qt runtime เครื่องมือ FWDN ของ Linux และเฟิร์มแวร์ประกอบ ไม่ต้องติดตั้ง Qt SDK หรือ Qt Creator เพิ่ม APT จะติดตั้งส่วนประกอบระบบที่จำเป็น:

- `unzip` สำหรับแตกแพ็กเกจอิมเมจทางการ
- `acl` สำหรับสิทธิ์อุปกรณ์อนุกรมชั่วคราวของ AI-G/VCP-G
- `pkexec` สำหรับการยืนยันสิทธิ์ หรือ `policykit-1` ในดิสทริบิวชันที่ใช้ชื่อแพ็กเกจเดิม
- `udev` สำหรับสิทธิ์ USB ของ D3-G
- `libxcb-cursor0` และไลบรารีระบบอื่นที่แพ็กเกจต้องใช้

เข้าสู่ระบบเดสก์ท็อปกราฟิกที่ PC โดยตรง สิทธิ์ USB อัตโนมัติของ D3-G ใช้เซสชันเดสก์ท็อปที่กำลังทำงาน การเข้าสู่ระบบผ่าน SSH เพียงอย่างเดียวไม่ได้รับสิทธิ์นี้ การให้สิทธิ์ชั่วคราวของ AI-G/VCP-G ต้องมีตัวแทนยืนยันสิทธิ์ของระบบทำงานอยู่ด้วย

เปิด TOPST Imager ด้วยผู้ใช้ทั่วไป สิทธิ์ผู้ดูแลใช้เมื่อติดตั้งแพ็กเกจ หรือให้สิทธิ์อนุกรมชั่วคราวกับ AI-G/VCP-G เมื่อจำเป็น

### 1.2 การติดตั้ง

**ติดตั้งผ่าน Ubuntu PPA**

บน Ubuntu 22.04 / 24.04 / 26.04 LTS (`amd64`) สามารถติดตั้ง TOPST Imager จาก [TOPST PPA](https://launchpad.net/~telechips-topst/+archive/ubuntu/topst-imager) ได้ เปิดเทอร์มินัลแล้วรันคำสั่งต่อไปนี้:

```bash
sudo add-apt-repository ppa:telechips-topst/topst-imager
sudo apt update
sudo apt install topst-imager
topst-imager
```

เพิ่ม PPA เพียงครั้งแรกบน PC แต่ละเครื่อง หากไม่พบคำสั่ง `add-apt-repository` ให้รัน `sudo apt update` และ `sudo apt install software-properties-common` แล้วลองใหม่ PPA นี้ใช้สำหรับ Ubuntu ส่วน Debian ให้ติดตั้งแพ็กเกจ `.deb` ที่ดาวน์โหลดมา

**ติดตั้งแพ็กเกจที่ดาวน์โหลด**

ใช้แพ็กเกจ `.deb` ทางการสำหรับ OS รุ่นที่รองรับ สำหรับ **v0.9.0-b** เวอร์ชันแพ็กเกจ Debian คือ **`0.9.0~b`** และชื่อไฟล์คือ `topst-imager_0.9.0~b_amd64.deb`

ดาวน์โหลด Linux tar.gz จาก[ดาวน์โหลด TOPST Imager](https://topst.ai/tech/docs?page=Downloads/TOPST+Imager.md) แล้วแตกไฟล์ เปิดเทอร์มินัลในโฟลเดอร์ที่แตกไฟล์แล้วรันคำสั่งต่อไปนี้:

```bash
sha256sum -c SHA256SUMS.txt
sudo apt update
sudo apt install ./topst-imager_0.9.0~b_amd64.deb
topst-imager
```

รันคำสั่ง `topst-imager` สุดท้าย **โดยไม่ใช้ `sudo`** หรือเปิด TOPST Imager จากเมนูแอปก็ได้

แพ็กเกจติดตั้งแอปไว้ใน `/opt/topst-imager` และคำสั่งเริ่มแอปใน `/usr/bin` พร้อมติดตั้งและโหลดกฎสิทธิ์ USB ของ D3-G ใหม่ หลังติดตั้ง ให้เข้าสู่เดสก์ท็อปที่ PC และเชื่อมต่อ USB ของบอร์ดใหม่

Linux tar.gz ในหน้าดาวน์โหลดมีแพ็กเกจติดตั้ง `.deb`, README และไฟล์เช็กซัม เมื่อติดตั้ง `.deb` ที่แตกไฟล์แล้ว ระบบจะติดตั้ง Qt runtime และกฎ udev ของ D3-G ด้วย

## 2. เลือกบอร์ด ระบบปฏิบัติการ และเวอร์ชัน

### 2.1 เลือกบอร์ด

![เลือกบอร์ด TOPST](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20Board%20Selection.png)

1. เลือกบอร์ดให้ตรงกับผลิตภัณฑ์ที่ใช้อยู่
2. ตรวจสอบว่าแถวถูกเน้นและมีคำว่า **เลือกแล้ว** แล้วเลือก **ถัดไป**

ดับเบิลคลิกบอร์ดเพื่อไปต่อได้ หากเลือกผิดให้ใช้ **ย้อนกลับ** แล้วเลือกใหม่

### 2.2 เลือกระบบปฏิบัติการ

![เลือกระบบปฏิบัติการทางการหรืออิมเมจที่กำหนดเอง](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20OS%20Selection.png)

1. เลือกระบบปฏิบัติการที่ TOPST ให้มา
2. หากใช้ไฟล์ในคอมพิวเตอร์ เลือก **ใช้อิมเมจแบบกำหนดเอง**
3. เลือก **ถัดไป** หรือดับเบิลคลิกแถวที่เลือก

### 2.3 เลือกเวอร์ชัน

![เลือกเวอร์ชันอิมเมจ](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20Version%20Selection.png)

1. เลือกเวอร์ชันที่ต้องการ ตรวจสอบคำอธิบาย วันที่เผยแพร่ ขนาดดาวน์โหลด และขนาดหลังแตกไฟล์
2. เลือก **การแฟลช**

- **ดาวน์โหลดออนไลน์** คือขนาดไฟล์บีบอัดที่รับจากอินเทอร์เน็ต
- **พื้นที่ขั้นต่ำที่ต้องใช้** คือพื้นที่ดิสก์โดยประมาณหลังแตกไฟล์

หากโครงการไม่ได้กำหนดรุ่นเฉพาะ ให้ใช้รุ่นเสถียรล่าสุดหรือรุ่นที่แนะนำ

### 2.4 ยืนยันการลบข้อมูล

![ยืนยันคำเตือนลบ eMMC](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20eMMC%20Erase%20Warning.png)

1. เลือก **ยกเลิก** หากต้องตรวจสอบบอร์ด อิมเมจ หรือข้อมูลสำรองอีกครั้ง
2. เลือก **ยืนยัน** เฉพาะเมื่อเข้าใจว่าข้อมูล eMMC ของบอร์ดที่เลือกอาจถูกลบ

การเลือก **ยกเลิก** ในขั้นนี้ไม่ลบข้อมูลบอร์ด

## 3. แฟลช D3-G บน Linux

มีสองขั้นตอนเพราะไม่มีหน้าติดตั้งไดรเวอร์ Windows VTC

### เตรียม: เชื่อมต่อฮาร์ดแวร์

เข้าสู่เดสก์ท็อปที่ PC และเชื่อมต่อ D3-G เพียงหนึ่งบอร์ด

1. เชื่อมต่อ**อะแดปเตอร์จ่ายไฟ 5V 5A** กับ D3-G แล้วจ่ายไฟให้บอร์ด
2. เชื่อมต่อพอร์ต FWDN USB Type-C ของบอร์ดกับ PC ด้วย**สายข้อมูล USB Type-C**

### ขั้นที่ 1: โหมดบูตและตรวจจับบอร์ด

![โหมดบูตและตรวจจับบอร์ด D3-G บน Linux](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20D3-G%20Boot%20Mode.png)

1. กด **BOOT** ค้างไว้ กดแล้วปล่อย **RESET** จากนั้นปล่อย **BOOT**
2. เลือก **ตรวจสอบอีกครั้ง** หากจำเป็น
3. เมื่อตรวจพบบอร์ดและปุ่ม **เริ่มการแฟลช** ใช้งานได้ ให้เลือกปุ่มนั้น

`.deb` ติดตั้งกฎ udev สำหรับ D3-G FWDN USB (`140e:b201`) OS ให้สิทธิ์อ่านและเขียนแก่ผู้ใช้เดสก์ท็อปที่กำลังทำงานทุกครั้งที่ USB เชื่อมต่อ รวมถึงการตรวจพบ USB ใหม่ระหว่าง FWDN **D3-G ไม่มีปุ่มให้สิทธิ์ชั่วคราว** สิทธิ์จัดการตามเซสชันเดสก์ท็อปและการเชื่อมต่อ USB ไม่ใช่ ACL อนุกรมชั่วคราวของแอป

หากปุ่ม **เริ่มการแฟลช** ยังใช้งานไม่ได้ ให้ต่อ USB ใหม่ เข้าโหมดบูตซ้ำ แล้วเลือก **ตรวจสอบอีกครั้ง** หากยังเข้าใช้งานไม่ได้ ให้ติดตั้ง `.deb` ทางการล่าสุดอีกครั้งและตรวจว่าเข้าสู่เดสก์ท็อปที่ PC แล้ว อย่าเปิดแอปด้วย `sudo`

### ขั้นที่ 2: แฟลช

![TOPST Imager D3-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20D3-G%20Flashing.png)

รอการดาวน์โหลด แตกไฟล์ และแฟลชเสร็จ อิมเมจ `.fai` ที่กำหนดเองแสดงเฉพาะการแฟลช

ค่าใดค่าหนึ่งถึง 100% ไม่ได้หมายความว่าทุกขั้นตอนของ FWDN เสร็จแล้ว ให้รอหน้า **เสร็จสมบูรณ์**

## 4. แฟลช AI-G บน Linux

การตั้งค่ามีสามขั้นตอน

### เตรียม: เชื่อมต่อฮาร์ดแวร์

1. เชื่อมต่อ**อะแดปเตอร์จ่ายไฟ 5V 5A** กับ AI-G แล้วจ่ายไฟให้บอร์ด
2. เชื่อมต่อพอร์ต FWDN USB Type-C ของบอร์ดกับ PC ด้วย**สายข้อมูล USB Type-C**
3. เชื่อมต่อ AI-G กับ PC โดยตรงด้วย**สาย Ethernet**

### ขั้นที่ 1: ตั้งค่า Ethernet

**ก่อนตั้งค่า: ต้องตั้งค่าเครือข่าย PC**

![การตั้งค่า Ethernet ของ AI-G บน Linux](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup.png)

> ชื่ออะแดปเตอร์และที่อยู่ `192.0.2.10/24` ในภาพก่อนตั้งค่าเป็นเพียงตัวอย่าง เมื่อแฟลช ให้ตั้งค่าอะแดปเตอร์ที่เชื่อมต่อกับ AI-G เป็น `192.168.0.8/24`

แอปไม่เปลี่ยนที่อยู่ Ethernet ของ Linux อัตโนมัติ ให้ตั้งค่าเครือข่ายเอง:

1. เปิด **การตั้งค่า → เครือข่าย**
2. เปิดการเชื่อมต่อมีสายที่ต่อ AI-G
3. ตั้ง IPv4 เป็น **กำหนดเอง (Manual)**
4. ที่อยู่: `192.168.0.8`
5. Netmask: `255.255.255.0` หรือความยาวพรีฟิกซ์ `24`
6. เว้น Gateway และ DNS ว่าง เว้นแต่ผู้ดูแลเครือข่ายระบุอย่างอื่น
7. ใช้การตั้งค่า เชื่อมต่อเครือข่ายมีสายใหม่ แล้วกลับ TOPST Imager

กลับไปที่ TOPST Imager เลือกอะแดปเตอร์มีสายที่ต่อ AI-G และเลือก **รีเฟรช** หากจำเป็น เมื่อแสดง **ตั้งค่าเครือข่าย PC เสร็จแล้ว** ให้เลือก **ถัดไป** แอปไม่คืนค่าการตั้งค่าเครือข่ายหลังใช้งาน

**หลังตั้งค่า: ตั้งค่าเครือข่าย PC เสร็จแล้ว**

![หลังตั้งค่า: ตั้งค่าเครือข่าย PC เสร็จแล้ว](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20AI-G%20Ethernet%20Setup%20Complete.png)

### ขั้นที่ 2: โหมดบูต พอร์ต COM และสิทธิ์ชั่วคราว

![TOPST Imager AI-G Boot Mode and COM Port](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20AI-G%20Boot%20Mode%20and%20COM%20Port.png)

1. ทำตามแอนิเมชัน กด **BOOT** ค้าง กดแล้วปล่อย **RESET** จากนั้นปล่อย **BOOT**
2. เลือกพอร์ต AI-G เช่น `/dev/ttyUSB0` หรือ `/dev/ttyACM0`
3. หากแสดง **ให้สิทธิ์ชั่วคราว** ให้เลือกและยืนยันในหน้าต่างของระบบ
4. เมื่อพอร์ตอ่านและเขียนได้และเครือข่ายพร้อม ให้เลือก **เริ่มการแฟลช**

ปุ่มสิทธิ์แสดงเฉพาะเมื่อผู้ใช้ปัจจุบันไม่มีสิทธิ์อ่านและเขียน ไม่ได้ตัดสินจากตัวเลขสิทธิ์ใดโดยเฉพาะ เช่น `600` หากพอร์ตเข้าใช้งานได้อยู่แล้ว ไม่ต้องยืนยันเพิ่ม

สิทธิ์ชั่วคราวให้เฉพาะผู้ใช้ปัจจุบันกับอุปกรณ์อนุกรมที่เลือก และยกเลิกเมื่อ FWDN เสร็จ ล้มเหลว ถูกยกเลิก หรือออกจากหน้าตั้งค่า ไม่ต้องเพิ่มผู้ใช้ในกลุ่ม `dialout` ถาวร หากยกเลิกการยืนยันหรือยืนยันไม่สำเร็จ ให้ทำตามข้อความผิดพลาดแล้วลองใหม่

### ขั้นที่ 3: แฟลช

![TOPST Imager AI-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20AI-G%20Flashing.png)

รอหน้าจอ **เสร็จสมบูรณ์**

## 5. แฟลช VCP-G บน Linux

มีสองขั้นตอนเช่นเดียวกับ Windows

### เตรียม: เชื่อมต่อฮาร์ดแวร์

1. เชื่อมต่อ**อะแดปเตอร์จ่ายไฟ 12V 1A** กับ VCP-G แล้วจ่ายไฟให้บอร์ด
2. เชื่อมต่อพอร์ต FWDN USB Type-C ของบอร์ดกับ PC ด้วย**สายข้อมูล USB Type-C**

### ขั้นที่ 1: โหมดบูต พอร์ต COM และสิทธิ์ชั่วคราว

![โหมดบูต พอร์ต COM และสิทธิ์ชั่วคราวของ VCP-G บน Linux](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20VCP-G%20Boot%20Mode%20and%20COM%20Port.png)

1. ทำตามคำแนะนำ กด **FWDN** ค้าง กดแล้วปล่อย **RESET** จากนั้นปล่อย **FWDN**
2. เลือกพอร์ต VCP-G เช่น `/dev/ttyUSB0` หรือ `/dev/ttyACM0`
3. หากแสดง **ให้สิทธิ์ชั่วคราว** ให้เลือกและยืนยันในระบบ หากพอร์ตอ่านและเขียนได้อยู่แล้ว ไม่ต้องใช้ปุ่มนี้
4. เมื่อพอร์ตเข้าใช้งานได้ ให้เลือก **เริ่มการแฟลช**

เช่นเดียวกับ AI-G สิทธิ์ให้เฉพาะผู้ใช้ปัจจุบันกับอุปกรณ์อนุกรมที่เลือก และยกเลิกเมื่อ FWDN สิ้นสุดหรือออกจากหน้าตั้งค่า

### ขั้นที่ 2: แฟลช

![TOPST Imager VCP-G Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20VCP-G%20Flashing.png)

รอจนถึง 100% และหน้าจอ **เสร็จสมบูรณ์** อิมเมจ `.rom` ที่กำหนดเองแสดงเฉพาะการแฟลช

## 6. ใช้อิมเมจที่กำหนดเองบน Linux

### 6.1 เลือกอิมเมจที่กำหนดเอง

**D3-G / AI-G (.fai)**

![เลือกอิมเมจ FAI ที่กำหนดเองสำหรับ D3-G และ AI-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20Custom%20FAI%20Image.png)

**VCP-G (.rom)**

![เลือกอิมเมจ ROM ที่กำหนดเองสำหรับ VCP-G](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20Custom%20ROM%20Image.png)

1. เลือกบอร์ดที่ถูกต้องก่อน
2. คลิก **ใช้อิมเมจแบบกำหนดเอง** หนึ่งครั้งในหน้าระบบปฏิบัติการ
3. เลือก **ถัดไป** หรือดับเบิลคลิก **ใช้อิมเมจแบบกำหนดเอง**
4. ลากไฟล์ลงพื้นที่วาง หรือเลือกปุ่มเรียกดู
5. ตรวจสอบชื่อไฟล์แล้วไปต่อ

ใช้ชนิดไฟล์ที่ถูกต้อง:

- D3-G: `.fai`
- AI-G: `.fai`
- VCP-G: `.rom`

ไฟล์อยู่ในเครื่องแล้ว จึงซ่อนแถว **ดาวน์โหลด** และ **แตกไฟล์** ขั้นตอนไดรเวอร์ เครือข่าย โหมดบูต พอร์ต COM และแฟลชของแต่ละบอร์ดยังใช้เหมือนเดิม

### 6.2 แฟลช

**D3-G / AI-G (.fai)**

![TOPST Imager Custom FAI Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20Custom%20FAI%20Flashing.png)

**VCP-G (.rom)**

![TOPST Imager Custom ROM Flashing](https://raw.githubusercontent.com/topst-development/Documentation/refs/heads/main/Assets/Quick%20Guide/TOPST%20Imager/th/Linux/TOPST%20Imager%20Custom%20ROM%20Flashing.png)

## 7. หลังแฟลชเสร็จ

1. ยืนยันว่าเห็นหน้าจอ **เสร็จสมบูรณ์**
2. รอแอประบุว่าทำงานเสร็จแล้ว
3. ปิดบอร์ดอย่างปลอดภัย
4. ถอดสาย FWDN หรือจัดสายใหม่สำหรับใช้ปกติ
5. เปิดบอร์ดและตรวจว่าระบบปฏิบัติการใหม่เริ่มทำงาน

จำกฎสามข้อ:

1. เลือกบอร์ดและอิมเมจอย่างรอบคอบ
2. ห้ามถอดไฟหรือสายระหว่างแฟลช
3. เมื่อเกิดข้อผิดพลาด ตรวจทุกรายการจากบนลงล่าง

---

# การแก้ไขปัญหาและข้อมูลอ้างอิง

## 1. ดาวน์โหลด ลองใหม่ และไฟล์ชั่วคราว

สำหรับอิมเมจทางการ แอปจะ:

1. สร้างโฟลเดอร์ทำงานชั่วคราว
2. ดาวน์โหลดแพ็กเกจ ZIP
3. แตกแพ็กเกจลงโฟลเดอร์ชั่วคราว
4. เรียกไฟล์ปฏิบัติการ FWDN ของบอร์ดนั้น
5. ลบข้อมูลดาวน์โหลดและข้อมูลที่แตกชั่วคราวหลังแฟลชสำเร็จหรือยกเลิก

หากอินเทอร์เน็ตขาดขณะดาวน์โหลด ให้เปิดแอปไว้และต่อเครือข่ายใหม่ แอปลองใหม่อัตโนมัติและดาวน์โหลดต่อจากส่วนที่ค้างเมื่อเซิร์ฟเวอร์รองรับ สถานะแสดงตามภาษาแอปที่เลือก

ข้อผิดพลาดแฟลชบางชนิดที่แก้ไขได้จะเก็บแพ็กเกจที่เตรียมไว้ชั่วคราว เพื่อกลับไปขั้นตอนตั้งค่าที่ระบุโดยไม่ต้องดาวน์โหลดใหม่

หากหน้าต่างข้อผิดพลาดการดาวน์โหลดมีปุ่ม **ลองอีกครั้ง** ให้แก้ไขการเชื่อมต่อแล้วเลือกปุ่มนี้ หากเซิร์ฟเวอร์รองรับ แอปจะดาวน์โหลดต่อจากส่วนที่มีอยู่ได้

## 2. เมื่อหน้าต่างข้อผิดพลาดปรากฏ

แอปตรวจพบข้อผิดพลาด FWDN ที่รู้จักแล้วเปิดหน้าต่างทันที หากมีนับถอยหลังสามวินาที ให้อ่านข้อความ หลังนับจบจะกลับสู่ขั้นตอนแก้ไขที่ต้องใช้ ตรวจรายการแล้วเลือก **ยืนยัน**

### ข้อผิดพลาดเชื่อมต่อ D3-G

ตรวจสอบ:

1. ไฟเลี้ยงบอร์ด
2. สาย FWDN USB Type-C
3. การเข้า Firmware Download Mode

แอปกลับสู่ขั้นตอนโหมดบูต D3-G

### ข้อผิดพลาดสิทธิ์ USB ของ D3-G บน Linux

หากพบ `LIBUSB_ERROR_ACCESS` หรือ `Failed to open USB Port` ให้ต่อ USB ใหม่ เข้า Firmware Download Mode ซ้ำ แล้วเลือก **ตรวจสอบอีกครั้ง** ตรวจว่าติดตั้ง `.deb` ทางการล่าสุดและกำลังใช้เซสชันเดสก์ท็อปที่ PC สถานะเชื่อมต่อแล้วไม่ได้รับรองสิทธิ์ USB เพียงอย่างเดียว เชื่อมต่อ D3-G เพียงหนึ่งบอร์ดและเปิดแอปด้วยผู้ใช้ทั่วไป

### ข้อผิดพลาดเชื่อมต่อหรือซิงโครไนซ์ AI-G

ตรวจสอบ:

1. ไฟเลี้ยงบอร์ด
2. การเข้า Firmware Download Mode
3. พอร์ต COM ที่ถูกต้อง

หากเป็น `Failed open port` ให้ตรวจสาย FWDN USB Type-C และพอร์ตที่เลือก หากเป็น `TCP Socket Open Fail` ให้ตรวจสาย Ethernet อะแดปเตอร์ และการตั้งค่า `192.168.0.8/24`

### ข้อผิดพลาดเชื่อมต่อ VCP-G

ตรวจสอบ:

1. ไฟเลี้ยงบอร์ด
2. การเข้า Firmware Download Mode
3. พอร์ต COM ที่ถูกต้อง

หากมี `GetLastError : 22` ให้ตรวจการเชื่อมต่อ FWDN USB Type-C

### ไม่มีพอร์ต COM

1. ตรวจไฟเลี้ยง
2. ต่อสายข้อมูล USB ใหม่
3. เข้า Firmware Download Mode ซ้ำ
4. รีเฟรชรายการพอร์ต

บน Linux ให้เลือกพอร์ตก่อน แล้วใช้ **ให้สิทธิ์ชั่วคราว** เฉพาะเมื่อปุ่มแสดง หากเริ่มยืนยันสิทธิ์ไม่ได้ ให้ตรวจ `pkexec`, `setfacl` และตัวแทนยืนยันสิทธิ์ของระบบ

### แฟลชล้มเหลวทั้งหมด

หากเป็น `Failed to write in eFlash` หรือ `Failed FWDN` ให้ทำตามข้อความและเริ่มจากขั้นตอนตั้งค่าแฟลชแรก อย่าถอดบอร์ดขณะยังเขียนข้อมูลอยู่

## 3. ไฟล์บันทึก

เมื่อขอความช่วยเหลือ ให้แนบข้อความผิดพลาดทั้งหมด ชื่อบอร์ด เวอร์ชันอิมเมจ ระบบปฏิบัติการ และไฟล์บันทึก

ในหน้าต่างข้อผิดพลาด ใช้ **คัดลอกรายละเอียด** เพื่อคัดลอกข้อมูล และ **เปิดโฟลเดอร์บันทึก** เพื่อเปิดตำแหน่งล็อก เมื่อติดต่อขอความช่วยเหลือ ให้แนบเวอร์ชันแอป (**v0.9.0-b**) เวอร์ชัน OS และล็อกด้วย

ตำแหน่งบันทึก Windows:

```text
%LOCALAPPDATA%\Telechips\TOPST Imager\logs\topst-imager.log
```

ตำแหน่งบันทึก Linux โดยทั่วไป:

```text
~/.local/share/Telechips/TOPST Imager/logs/topst-imager.log
```

หากยังต้องการความช่วยเหลือ ใช้ **ตัวเลือกแอป → ถามในชุมชน** หรือไป [ชุมชน TOPST](https://community.topst.ai/)
