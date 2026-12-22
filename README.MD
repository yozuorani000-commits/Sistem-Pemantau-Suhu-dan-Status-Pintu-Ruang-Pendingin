# ❄️ Smart Cold Storage Monitor
**Sistem Pemantau Suhu dan Status Pintu Ruang Pendingin Berbasis IoT**

Proyek ini adalah alat pemantau pintar berbasis *Internet of Things* (IoT) yang dirancang untuk menjaga suhu di dalam ruang penyimpanan sensitif—seperti tempat penyimpanan vaksin, obat-obatan, maupun bahan makanan—agar tetap stabil dan terpantau dari jarak jauh melalui layar ponsel atau laptop.

---

## 🎯 Mengapa Alat Ini Dibuat?
Pada ruang pendingin (*cold storage*), kenaikan suhu yang tidak terdeteksi—baik karena pintu yang dibiarkan terbuka maupun gangguan pada mesin pendingin—dapat merusak isi di dalamnya. Alat ini hadir untuk membantu pengguna:
* **Memantau suhu ruangan secara langsung (*real-time*)** dari mana saja selama terhubung ke internet.
* **Mengetahui kondisi pintu ruang penyimpanan** apakah sedang dalam keadaan tertutup rapat atau terbuka.
* **Mendapatkan peringatan darurat seketika** lewat lampu indikator dan alarm suara sebelum suhu ruangan merusak barang di dalamnya.

---

## ✨ Fitur Utama
* **Pemantauan Suhu Otomatis:** Mengukur suhu udara di dalam ruang penyimpanan setiap detik dan menampilkannya dalam bentuk grafik meteran yang mudah dibaca di dashboard Blynk.
* **Kontrol & Status Pintu Interaktif:** Pengguna dapat memantau sekaligus menguji simulasi kondisi pintu terbuka atau tertutup langsung dari tombol di dashboard.
* **Peringatan Ganda (Cahaya & Suara):** Dilengkapi lampu LED merah dan alarm buzzer yang otomatis aktif begitu suhu ruangan melewati batas aman (33°C).
* **Informasi Status yang Jelas:** Dashboard menampilkan pesan kondisi ruangan secara spesifik agar pengguna langsung tahu tindakan apa yang harus dilakukan.

---

## 🛠️ Perangkat yang Digunakan
* **NodeMCU ESP8266:** Otak utama sistem yang bertugas memproses data dan menghubungkan alat ke jaringan Wi-Fi.
* **Sensor Suhu DHT11:** Sensor untuk mendeteksi perubahan suhu di dalam ruang penyimpanan.
* **Lampu LED Merah:** Indikator visual yang menyala terang saat terjadi kondisi darurat.
* **Buzzer:** Alarm suara peringatan dini agar mudah terdengar oleh petugas di sekitar ruangan.
* **Platform Blynk IoT:** Aplikasi dan web dashboard untuk memantau data dari jarak jauh.

---

## ⚙️ Cara Kerja Alat
Sistem ini bekerja secara otomatis dalam tiga situasi utama:

1. **Situasi Normal (Aman)**
   Saat pintu tertutup dan suhu ruangan berada di batas aman (di bawah 33°C), lampu indikator dan alarm dalam keadaan mati. Layar dashboard menampilkan status **AMAN**.
2. **Pintu Terbuka dengan Suhu Masih Aman**
   Ketika pintu dibuka tetapi suhu ruangan belum naik melewati batas maksimal, alarm tidak langsung berbunyi agar tidak mengganggu aktivitas pengambilan barang. Layar dashboard tetap memberi informasi bahwa **Pintu Terbuka (Suhu Aman)**.
3. **Situasi Darurat (Suhu Melewati Batas Maksimal)**
   Apabila suhu ruangan naik melebihi 33°C—baik saat pintu sedang terbuka maupun tertutup—**lampu LED merah akan langsung menyala dan alarm buzzer berbunyi nyaring**. Dashboard seketika menampilkan peringatan darurat agar pengguna segera memeriksa ruang pendingin.

---

## 👥 Tim Penyusun
* **Nama Anggota 1** — NIM
* **Nama Anggota 2** — NIM
* **Nama Anggota 3** — NIM
