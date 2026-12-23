# Motion Sensor

<p align="center">
  <img src="motion-sensor.svg" alt="Animasi sensor PIR mendeteksi orang yang berjalan" width="600">
</p>

<p align="center"><b>Diam itu aman. Bergerak? Ketahuan! 👀</b></p>

---

## 🕵️ Apa Ini?

**Motion Sensor** adalah "satpam mini" yang tidak pernah minta kopi. Sensor PIR (*Passive Infrared*) mengamati perubahan panas di sekitarnya. Begitu ada yang lewat, LED menyala dan pesan **GERAKAN TERDETEKSI!** muncul.

## ⚡ Cara Kerja

```mermaid
flowchart LR
    A[🚶 Ada gerakan] --> B[📡 Sensor PIR] --> C[🧠 Arduino] --> D[🚨 LED dan pesan]
```

## 🧰 Perlengkapan

| Komponen | Jumlah | Peran |
|---|---|---|
| Arduino Uno | 1 | Si otak |
| Sensor PIR HC-SR501 | 1 | Si mata |
| LED | 1 | Si tukang lapor |
| Resistor 220 Ω | 1 | Si pelindung LED |
| Kabel jumper dan breadboard | secukupnya | Si penghubung |

## 🔌 Rangkaian

| Dari | Ke Arduino |
|---|---|
| PIR VCC | 5V |
| PIR GND | GND |
| PIR OUT | Pin 2 |
| LED (+) lewat resistor | Pin 13 |
| LED (−) | GND |

## 🚀 Mulai dalam 4 Langkah

1. Rangkai komponen sesuai tabel.
2. Nyalakan Arduino yang sudah berisi program.
3. Tunggu sekitar 1 menit sampai sensor siap.
4. Lambaikan tangan. Selamat, Anda tertangkap! 🎉

## 🛠️ Kalau Ngambek

- **LED menyala terus:** putar potensiometer waktu tunda pada sensor, dan jauhkan sensor dari sumber panas.
- **Tidak mendeteksi:** periksa kabel OUT dan atur potensiometer sensitivitas.

## 💡 Ide Pengembangan

- [ ] Tambahkan buzzer sebagai alarm
- [ ] Kirim notifikasi ke ponsel dengan ESP32
- [ ] Nyalakan lampu otomatis lewat modul relay
