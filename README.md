<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:0f2027,50:203a43,100:2c5364&height=200&section=header&text=MOTION%20SENSOR&fontSize=55&fontColor=00ff9c&animation=fadeIn&desc=Diam%20itu%20aman.%20Bergerak%20itu%20ketahuan.&descAlignY=68" width="100%" alt="Motion Sensor"/>

![Arduino](https://img.shields.io/badge/Arduino-Uno-00979D?style=for-the-badge&logo=arduino&logoColor=white)
![Sensor](https://img.shields.io/badge/Sensor-PIR_HC--SR501-ff4757?style=for-the-badge)
![Language](https://img.shields.io/badge/C%2B%2B-Arduino-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)

**Penjaga kecil yang mendeteksi gerakan, lalu memberi peringatan lewat cahaya dan suara.**

[Cara Kerja](#-cara-kerja) •
[Komponen](#-komponen) •
[Rangkaian](#-rangkaian) •
[Troubleshooting](#-troubleshooting)

</div>

<div align="center">

<img src="assets/motion-sensor.svg" width="100%" alt="Animasi sensor mendeteksi orang berjalan"/>

</div>

---

```text
        . - ~ ~ ~ - .
    . '    .  -  .    ' .          STATUS  : SIAGA
   /    /    . .    \    \         SENSOR  : PIR
  |    |    ( ◉ )----|--● |        TARGET  : TERDETEKSI
   \    \    ' '    /    /         ALARM   : AKTIF
    ' .    '  -  '    . '
        ' - . _ . - '
```

## 🧠 Cara Kerja

Sensor PIR menangkap **perubahan radiasi inframerah**, misalnya dari tubuh manusia yang lewat.

```mermaid
flowchart LR
    A([🚶 Gerakan]) --> B[👁️ Sensor PIR]
    B -->|Sinyal HIGH| C[🤖 Arduino]
    C --> D[💡 LED menyala]
    C --> E[🔔 Buzzer berbunyi]
    C --> F[🖥️ Log di Serial Monitor]
```

## 🧰 Komponen

| Komponen | Jumlah | Fungsi |
|---|:---:|---|
| Arduino Uno | 1 | Otak sistem |
| Sensor PIR HC-SR501 | 1 | Mata pengintai |
| LED | 1 | Indikator visual |
| Resistor 220 Ω | 1 | Pelindung LED |
| Buzzer aktif 5V | 1 | Alarm suara |
| Breadboard dan kabel jumper | secukupnya | Penghubung |

## 🔌 Rangkaian

| Dari | Ke Arduino |
|---|:---:|
| PIR `VCC` | `5V` |
| PIR `OUT` | `D2` |
| PIR `GND` | `GND` |
| LED anoda (+), lewat resistor 220 Ω | `D8` |
| LED katoda (−) | `GND` |
| Buzzer (+) | `D9` |
| Buzzer (−) | `GND` |

## 🚀 Cara Menjalankan

1. Clone repository ini. Ganti `USERNAME` dengan username GitHub Anda.
   ```bash
   git clone https://github.com/USERNAME/Motion-Sensor.git
   ```
2. Rakit komponen sesuai tabel rangkaian.
3. Buka file sketch (`.ino`) project ini di Arduino IDE.
4. Pilih **Board: Arduino Uno** dan port yang sesuai, lalu klik **Upload**.
5. Buka **Serial Monitor** (9600 baud), tunggu sekitar 30 detik, lalu coba bergerak.

## 🩺 Troubleshooting

| Gejala | Solusi |
|---|---|
| Alarm menyala sendiri | Tunggu kalibrasi selesai. Jauhkan sensor dari sumber panas dan aliran udara. |
| Alarm terlalu lama menyala | Putar potensiometer waktu tunda pada modul PIR. |
| Jangkauan terlalu pendek atau jauh | Putar potensiometer sensitivitas. |
| Serial Monitor berisi karakter aneh | Pastikan baud rate 9600. |

## 🗺️ Rencana Pengembangan

- [ ] Notifikasi ke Telegram (memakai ESP8266 atau ESP32)
- [ ] Tampilan status di LCD
- [ ] Mode malam dengan sensor cahaya (LDR)

---

<div align="center">

**Suka project ini? Beri ⭐ di repository-nya!**

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:2c5364,50:203a43,100:0f2027&height=100&section=footer" width="100%" alt=""/>

</div>
