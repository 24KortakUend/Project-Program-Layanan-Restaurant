# Project-Program-Layanan-Restaurant
# 🍛 Sistem Manajemen Rumah Makan Padang "Onde Mande"

Aplikasi berbasis C++ console yang dirancang untuk menangani operasional restoran Padang, mencakup layanan makan di tempat (Dine In), bawa pulang (Take Away), dan sistem reservasi tempat yang kompleks.

## 👥 Tim Pengembang
* 1. Hafidh Dzaki Fardiansyah
* 2. Bisma Putra Pangestu
* 3. Sabrina Alya Fadhillah
* 4. Anindya Yola Puspita
* 5. Anindya Bintarti

## 🚀 Fitur Unggulan
### 1. Sistem Reservasi Cerdas
* **Booking Validation:** Mencegah pemesanan ganda di tanggal dan ruangan yang sama.
* **Room Allocation:** Sistem mengacak (randomize) penempatan ruangan untuk reservasi guna mensimulasikan ketersediaan tempat.
* **Capacity Check:** Validasi jumlah orang (min. 13, max. 30) untuk layanan reservasi khusus.

### 2. Layanan Dine In (Makan di Tempat)
* **Smart Seating:** Fitur unik yang menggunakan `rand()` untuk mengecek ketersediaan kursi secara *real-time* dan menentukan nomor meja secara otomatis berdasarkan jumlah tamu.

### 3. Manajemen Pesanan
* **Menu Variatif:** Menyediakan 12 menu makanan (Rendang, Ayam Pop, Kikil, dll) dan 4 menu minuman.
* **Kalkulasi Otomatis:** Menghitung total biaya makan dan minum secara akurat.

## 🛠️ Konsep Pemrograman
* **Bahasa:** C++
* **Struktur Data:** Penggunaan **Parallel Arrays** untuk menyimpan data reservasi (Nama, Telp, Tanggal, Jam).
* **Algoritma:** Logika percabangan (`switch-case`) bertingkat untuk navigasi menu.
* **Library:** `<cstdlib>` & `<time.h>` untuk fitur pengacakan kursi (*Random Number Generator*).

---
*Catatan: Repositori ini diunggah sebagai arsip portofolio tugas Algoritma & Pemrograman.*
