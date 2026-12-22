# ❄️ Smart Cold Storage Monitor
**Sistem Pemantau Suhu dan Status Pintu Ruang Pendingin Berbasis IoT**

Alat pemantau suhu ruang penyimpanan sensitif (vaksin, obat, atau makanan) secara *real-time* melalui **Blynk IoT**, dilengkapi peringatan dini otomatis berupa **LED Merah** dan **Buzzer**.

---

## ✨ Fitur & Cara Kerja
| Kondisi | Tampilan di Blynk | Lampu LED & Buzzer |
| :--- | :--- | :---: |
| **Pintu Tertutup & Suhu ≤ 33°C** | Status **AMAN** | Mati |
| **Pintu Terbuka & Suhu ≤ 33°C** | Status **Pintu Terbuka (Suhu Aman)** | Mati |
| **Suhu > 33°C** *(Terbuka / Tertutup)* | Status **DARURAT: Suhu Kritis!** | **Menyala & Bunyi** |

---

## 🛠️ Perangkat yang Digunakan
* **NodeMCU ESP8266** — Mikrokontroler & koneksi Wi-Fi
* **Sensor DHT11** — Pengukur suhu ruangan
* **LED Merah & Buzzer** — Indikator peringatan cahaya dan suara
* **Blynk IoT** — Dashboard pemantauan & tombol kontrol pintu

---

## 🚀 Langkah Penggunaan
1. **Nyalakan Hotspot Wi-Fi** sesuai pengaturan di kode, lalu colokkan daya USB **ESP8266**.
2. Buka dashboard **Blynk IoT** hingga status perangkat berubah menjadi **Online**.
3. **Tes Pintu:** Geser tombol **Switch Pintu** ke **ON** untuk simulasi pintu terbuka, dan **OFF** untuk menutup.
4. **Tes Alarm:** Sentuh sensor suhu **DHT11** dengan tangan hangat hingga melewati **33°C** untuk memicu **LED Merah** dan **Buzzer**.

---

## 👥 Tim Penyusun
* **Muhammad Riyadhul Alifia** — 230103024