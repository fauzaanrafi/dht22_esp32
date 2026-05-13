# 🌡️ ESP32 DHT22 - Sensor Suhu & Kelembapan

Program untuk membaca data suhu dan kelembapan menggunakan sensor **DHT22** pada **ESP32 DevKit**, dikembangkan dengan **PlatformIO**. Data ditampilkan melalui **Serial Monitor**.

---

## 📋 Deskripsi

Program ini membaca data dari sensor DHT22 setiap 2 detik dan menampilkan nilai **suhu (°C)** serta **kelembapan (%)** ke Serial Monitor. Jika sensor gagal dibaca, program akan menampilkan pesan error.

---

## 🔧 Komponen yang Dibutuhkan

| Komponen                | Jumlah     |
|-------------------------|------------|
| ESP32 DevKit V1         | 1          |
| Sensor DHT22            | 1          |
| Resistor 10kΩ (pull-up) | 1          |
| Kabel jumper            | Secukupnya |
| Breadboard              | 1          |

---

## 📦 Library yang Digunakan

| Library                    | Keterangan                       |
|----------------------------|----------------------------------|
| `DHT.h`                    | Library untuk membaca sensor DHT |
| `Adafruit Unified Sensor`  | Dependensi library DHT Adafruit  |

Tambahkan di `platformio.ini`:
```ini
lib_deps =
    adafruit/DHT sensor library
    adafruit/Adafruit Unified Sensor
```

---

## ⚙️ Konfigurasi PlatformIO (`platformio.ini`)

```ini
[env:esp32dev]
platform = espressif32
board = esp32dev
framework = arduino
monitor_speed = 115200

lib_deps =
    adafruit/DHT sensor library
    adafruit/Adafruit Unified Sensor
```

---

## 🔌 Wiring ESP32 DevKit ↔ DHT22

| DHT22 Pin | ESP32 Pin | Keterangan              |
|-----------|-----------|-------------------------|
| VCC       | 3.3V      | Tegangan (gunakan 3.3V) |
| DATA      | GPIO 13   | Data sinyal             |
| GND       | GND       | Ground                  |

> ⚠️ Gunakan tegangan **3.3V** (bukan 5V) karena GPIO ESP32 tidak toleran 5V.  
> ⚠️ Pasang **resistor pull-up 10kΩ** antara pin DATA dan VCC agar pembacaan stabil.

---

## ⚙️ Cara Kerja

```
Start → Inisialisasi Serial (115200 baud) → Inisialisasi DHT22
  ↓
Loop setiap 2 detik:
  → Baca suhu (t) dan kelembapan (h)
  → Cek apakah data valid (isnan)
      ├── Tidak valid → Tampilkan pesan error → Ulangi
      └── Valid → Tampilkan h= dan t= ke Serial Monitor
```

**Contoh output Serial Monitor:**
```
Test DHT22
h=65.3   t=28.5
h=65.1   t=28.6
h=65.4   t=28.4
```

---

## 🚀 Cara Menjalankan

1. **Clone / buka project** di VS Code dengan ekstensi PlatformIO
2. Pastikan `platformio.ini` sudah dikonfigurasi seperti di atas
3. Hubungkan ESP32 ke PC via kabel USB
4. Klik **Build** (✔) untuk kompilasi
5. Klik **Upload** (→) untuk upload ke ESP32
6. Buka **Serial Monitor** (🔌) dengan baud rate **115200**

---

## 📁 Struktur File

```
.
├── src/
│   └── main.cpp        # Kode utama
├── include/            # Header files (opsional)
├── lib/                # Library lokal (opsional)
├── platformio.ini      # Konfigurasi PlatformIO
└── README.md           # Dokumentasi proyek ini
```

---

## 📝 Catatan

- Sensor DHT22 membutuhkan jeda minimal **2 detik** antar pembacaan — sudah sesuai `delay(2000)`.
- Spesifikasi DHT22:
  - Suhu: **-40°C hingga +80°C** (akurasi ±0.5°C)
  - Kelembapan: **0% hingga 100% RH** (akurasi ±2–5%)
- Jika Serial Monitor menampilkan karakter aneh, pastikan baud rate sudah diset ke **115200**.

---

## 👤 Author

> Ganti bagian ini dengan nama dan informasi kamu.

- **Nama:** -
- **Board:** ESP32 DevKit V1
- **Framework:** Arduino (via PlatformIO)
- **IDE:** VS Code + PlatformIO
