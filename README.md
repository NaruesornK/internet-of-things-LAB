# Internet of Things LAB

Repository นี้รวบรวมโค้ด แบบฝึกหัด และบันทึกการทดลองจากการเรียนรู้ในรายวิชา **Internet of Things (IoT)**

## เครื่องมือและฮาร์ดแวร์ที่ใช้
- **Board:** ESP8266
- **Environment:** PlatformIO (VS Code)
- **Framework:** Arduino Framework (C/C++)

## แนวทางและเทคนิคการเขียนโค้ด
- แยกโครงสร้างไฟล์แบบ Modular (`.h` / `.cpp`) พร้อม Include Guard (`#ifndef`)
- ใช้ `static` จำกัดขอบเขตตัวแปรและฟังก์ชันภายในไฟล์
- เขียนแบบ Non-blocking (หลีกเลี่ยง `delay()`) ด้วย `millis()`
- เขียนลอจิกแบบ **Non-blocking Finite State Machine (FSM)** ด้วย `enum`, `switch-case` และ `millis()`
