# 🌱 SISTEM PENDATAAN DAN ANALISIS BANK SAMPAH

## 📌 Deskripsi Proyek

Sistem Pendataan dan Analisis Bank Sampah merupakan program sederhana berbasis bahasa pemrograman C yang dibuat untuk membantu pengelolaan data penyetoran sampah masyarakat.

Program ini dirancang untuk mempermudah pengurus bank sampah dalam mencatat data warga, menghitung nilai tabungan sampah, mencari data penyetoran, mengurutkan berat sampah, dan membuat laporan secara sederhana melalui terminal.

Proyek ini dibuat sebagai tugas mata kuliah **Algoritma dan Pemrograman**.

## 🎯 Tujuan Program

1. Mempermudah proses pencatatan data penyetoran sampah.
2. Membantu menghitung total nilai tabungan berdasarkan jenis dan berat sampah.
3. Mempermudah pencarian data warga.
4. Mengurutkan data berdasarkan berat sampah.
5. Menampilkan laporan jumlah penyetoran, total berat sampah, dan total tabungan.

## ⚙️ Fitur Program

| No. | Fitur | Keterangan |
|---|---|---|
| 1 | Tambah Data Setoran | Memasukkan nama warga, jenis sampah, dan berat sampah. |
| 2 | Tampilkan Data | Menampilkan seluruh data penyetoran warga. |
| 3 | Cari Data Warga | Mencari data berdasarkan nama menggunakan Linear Search. |
| 4 | Urutkan Berat Sampah | Mengurutkan data dari berat terbesar menggunakan Bubble Sort. |
| 5 | Laporan Bank Sampah | Menampilkan jumlah penyetoran, total berat, total tabungan, dan penyetor terbesar. |
| 6 | Keluar | Mengakhiri program. |

## 🗂️ Jenis Sampah dan Harga

Program menyediakan empat jenis sampah dengan harga simulasi sebagai berikut:

| No. | Jenis Sampah | Harga per Kg |
|---|---|---:|
| 1 | Plastik | Rp2.000 |
| 2 | Kertas | Rp2.000 |
| 3 | Kardus | Rp2.000 |
| 4 | Logam | Rp5.000 |

**Rumus perhitungan tabungan:**

`Total Tabungan = Berat Sampah × Harga per Kg`

## 🧮 Algoritma yang Digunakan

### 1. Bubble Sort

Digunakan untuk mengurutkan data penyetoran berdasarkan berat sampah dari terbesar ke terkecil.

### 2. Linear Search

Digunakan untuk mencari data warga berdasarkan nama dengan memeriksa data satu per satu.

## 🛠️ Konsep Pemrograman

Program menerapkan beberapa konsep dasar bahasa C:

- Variabel dan tipe data.
- Array.
- Struct.
- Function dan procedure.
- Percabangan (`if`, `else`, `switch-case`).
- Perulangan (`for`, `while`, `do-while`).
- Bubble Sort.
- Linear Search.
- Validasi input.

Program hanya menggunakan library:

```c
#include <stdio.h>
```

Pengolahan teks dilakukan menggunakan fungsi buatan sendiri tanpa menggunakan `string.h`.

## 💻 Teknologi yang Digunakan

- Bahasa pemrograman: C
- Compiler: GCC atau compiler C lainnya.
- Platform: VS Code.
- Penyimpanan data: Array of Struct.

## 🚀 Cara Menjalankan Program

### 1. Clone Repository

```bash
git clone https://github.com/athallaherz-stack/tugas-akhir-alprog-ezra.git
```

### 2. Masuk ke Folder Proyek

```bash
cd tugas-akhir-alprog-ezra
```

### 3. Kompilasi Program

```bash
gcc main.c -o bank_sampah
```

## 📊 Data Awal Program

Program secara otomatis menyediakan lima data contoh:

| ID | Nama | Jenis Sampah | Berat |
|---|---|---|---:|
| 1 | Anju | Plastik | 3 kg |
| 2 | Moses | Kertas | 5 kg |
| 3 | Farel | Kardus | 4 kg |
| 4 | Zidan | Plastik | 2 kg |
| 5 | Aril | Logam | 3 kg |

Kapasitas penyimpanan maksimal adalah 100 data penyetoran.

## 📁 Struktur Repository

```text
Bank-Sampah/
│
└── data/
│    └── contoh-data.txt
│
└── docs/
│    ├── catatan-proses.md
│    ├── laporan.md
│    ├── penggunaan-ai.md
│    ├── pengujian.md
│    ├── rancangan.md
│    └── usulan-masalah.md
│
└── src/
    ├── .gitignore
    └── README.md
```

## ⚠️ Batasan Program

1. Program dijalankan melalui terminal.
2. Kapasitas data maksimal 100 penyetoran.
3. Data hanya tersimpan selama program berjalan.
4. Program belum menggunakan database.
5. Harga sampah menggunakan harga simulasi.
6. Program belum menyediakan sistem login.
7. Program belum menyediakan transaksi pembayaran secara langsung.

## 👨‍💻 Pengembang

**Nama Proyek:** Sistem Pendataan dan Analisis Bank Sampah

**Mata Kuliah:** Algoritma dan Pemrograman

**Bahasa Pemrograman:** C

## Video Presentasi

Link Video Presentasi : https://youtu.be/vCO9n8YkaVo?si=gDxG5ezKYihjRfIe

## 📝 Penutup

Melalui proyek ini, diharapkan proses pendataan dan pengelolaan bank sampah dapat dilakukan dengan lebih mudah dan terstruktur.

Proyek ini juga menjadi penerapan konsep dasar algoritma dan pemrograman C, khususnya penggunaan array, struct, fungsi, Bubble Sort, dan Linear Search.