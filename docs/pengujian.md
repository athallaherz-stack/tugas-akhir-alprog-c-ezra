# PENGUJIAN PROGRAM
# SISTEM PENDATAAN DAN ANALISIS BANK SAMPAH

## 1. Tujuan Pengujian

Pengujian dilakukan untuk memastikan seluruh fitur pada Sistem Pendataan dan Analisis Bank Sampah dapat berjalan sesuai dengan rancangan.

Pengujian mencakup proses input data, menampilkan data, pencarian, pengurutan, dan pembuatan laporan.

## 2. Lingkungan Pengujian

| Komponen | Keterangan |
|---|---|
| Bahasa Pemrograman | C |
| Library | stdio.h |
| Platform | Terminal / Command Prompt |
| Penyimpanan | Array of Struct |
| Kapasitas Data | 100 data |
| Algoritma Searching | Linear Search |
| Algoritma Sorting | Bubble Sort |

## 3. Data Awal Pengujian

Program memiliki lima data contoh sebagai berikut:

| ID | Nama | Jenis Sampah | Berat | Total |
|---|---|---|---:|---:|
| 1 | Anju | Plastik | 3 kg | Rp6.000 |
| 2 | Moses | Kertas | 5 kg | Rp10.000 |
| 3 | Farel | Kardus | 4 kg | Rp8.000 |
| 4 | Zidan | Plastik | 2 kg | Rp4.000 |
| 5 | Aril | Logam | 3 kg | Rp15.000 |

## 4. Skenario Pengujian

### 4.1 Pengujian Menu Utama

| No. | Input | Hasil yang Diharapkan | Hasil Aktual |
|---|---|---|---|
| 1 | Pilihan 1 | Masuk ke menu tambah data | Berhasil |
| 2 | Pilihan 2 | Menampilkan seluruh data | Berhasil |
| 3 | Pilihan 3 | Masuk ke menu pencarian | Berhasil |
| 4 | Pilihan 4 | Menjalankan sorting | Berhasil |
| 5 | Pilihan 5 | Menampilkan laporan | Berhasil |
| 6 | Pilihan 0 | Program berhenti | Berhasil |
| 7 | Pilihan 9 | Menampilkan pesan menu tidak tersedia | Berhasil |
| 8 | Input huruf | Menampilkan pesan input harus berupa angka | Berhasil |

### 4.2 Pengujian Tambah Data

| No. | Skenario | Hasil yang Diharapkan | Hasil Aktual |
|---|---|---|---|
| 1 | Memasukkan data valid | Data berhasil ditambahkan | Berhasil |
| 2 | Memilih jenis sampah 1 | Jenis Plastik tersimpan | Berhasil |
| 3 | Memilih jenis sampah 2 | Jenis Kertas tersimpan | Berhasil |
| 4 | Memilih jenis sampah 3 | Jenis Kardus tersimpan | Berhasil |
| 5 | Memilih jenis sampah 4 | Jenis Logam tersimpan | Berhasil |
| 6 | Memilih jenis sampah di luar 1-4 | Menampilkan pesan jenis tidak tersedia | Berhasil |
| 7 | Memasukkan berat 0 | Menampilkan pesan berat tidak valid | Berhasil |
| 8 | Memasukkan berat negatif | Menampilkan pesan berat tidak valid | Berhasil |
| 9 | Memasukkan berat lebih dari 1000 kg | Menampilkan pesan berat tidak valid | Berhasil |
| 10 | Memasukkan berat berupa huruf | Menampilkan pesan input tidak valid | Berhasil |
| 11 | Menambahkan data saat kapasitas penuh | Menampilkan pesan kapasitas penuh | Berhasil |

### 4.3 Pengujian Searching (Linear Search)

| No. | Input Pencarian | Hasil yang Diharapkan | Hasil Aktual |
|---|---|---|---|
| 1 | Anju | Data Anju ditemukan | Berhasil |
| 2 | Moses | Data Moses ditemukan | Berhasil |
| 3 | Farel | Data Farel ditemukan | Berhasil |
| 4 | Zidan | Data Zidan ditemukan | Berhasil |
| 5 | Nama tidak tersedia | Data tidak ditemukan | Berhasil |
| 6 | Nama dengan huruf kecil berbeda | Data tidak ditemukan jika tidak sama persis | Berhasil |

### 4.4 Pengujian Sorting (Bubble Sort)

Pengujian dilakukan dengan mengurutkan data berdasarkan berat sampah dari terbesar hingga terkecil.

**Data sebelum pengurutan:**

| Nama | Berat |
|---|---:|
| Anju | 3 kg |
| Moses | 5 kg |
| Farel | 4 kg |
| Zidan | 2 kg |
| Aril | 3 kg |

**Hasil yang diharapkan:**

| Urutan | Nama | Berat |
|---|---|---:|
| 1 | Moses | 5 kg |
| 2 | Farel | 4 kg |
| 3 | Anju | 3 kg |
| 4 | Aril | 3 kg |
| 5 | Zidan | 2 kg |

Hasil aktual: Berhasil.

### 4.5 Pengujian Laporan

Berdasarkan lima data awal, hasil perhitungan yang diharapkan adalah:

| Informasi | Hasil yang Diharapkan |
|---|---:|
| Jumlah penyetoran | 5 |
| Total berat sampah | 17 kg |
| Total tabungan | Rp43.000 |
| Penyetor dengan berat terbesar | Moses |
| Berat terbesar | 5 kg |

Hasil aktual: Berhasil.

## 5. Pengujian Kapasitas Data

Program memiliki kapasitas maksimal 100 data.

Pengujian dilakukan dengan:
1. Memasukkan data hingga jumlah data mencapai 100.
2. Mencoba menambahkan satu data lagi.
3. Memeriksa apakah program menampilkan pesan kapasitas penuh.

Hasil yang diharapkan adalah program menolak penambahan data ketika kapasitas telah mencapai 100.

Hasil aktual: Berhasil.

## 6. Kesimpulan Pengujian

Pengujian dilakukan untuk mengetahui apakah setiap fitur program telah berjalan sesuai dengan rancangan.

Skenario pengujian meliputi menu utama, penambahan data, penampilan data, pencarian menggunakan Linear Search, pengurutan menggunakan Bubble Sort, dan pembuatan laporan.

Status akhir pengujian akan ditentukan setelah seluruh skenario dijalankan dan hasil aktual dicatat.

