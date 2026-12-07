# LAPORAN PROYEK
# SISTEM PENDATAAN DAN ANALISIS BANK SAMPAH

## 1. Pendahuluan

### 1.1 Latar Belakang

Sampah merupakan salah satu permasalahan lingkungan yang perlu dikelola dengan baik. Salah satu upaya yang dapat dilakukan adalah melalui kegiatan bank sampah, yaitu kegiatan pengumpulan dan pengelolaan sampah yang memiliki nilai ekonomis.

Dalam kegiatan bank sampah, proses pencatatan data penyetoran warga sangat penting. Pencatatan secara manual dapat menyulitkan pengurus ketika mencari data, menghitung berat sampah, dan membuat laporan.

Oleh karena itu, dibuat program Sistem Pendataan dan Analisis Bank Sampah menggunakan bahasa pemrograman C untuk membantu proses pencatatan dan pengolahan data penyetoran warga.

### 1.2 Tujuan Program

Tujuan pembuatan program ini adalah:

1. Mempermudah pencatatan data penyetoran sampah warga.
2. Membantu menghitung nilai tabungan berdasarkan jenis dan berat sampah.
3. Mempermudah pencarian data warga.
4. Mengurutkan data berdasarkan berat sampah.
5. Membantu membuat laporan jumlah penyetoran dan total tabungan.

## 2. Deskripsi Program

Sistem Pendataan dan Analisis Bank Sampah merupakan program berbasis terminal yang dibuat menggunakan bahasa C.

Program menggunakan array dan struct untuk menyimpan data penyetoran warga. Kapasitas penyimpanan maksimal adalah 100 data dengan lima data contoh sebagai data awal.

Jenis sampah yang tersedia adalah:
- Plastik
- Kertas
- Kardus
- Logam

## 3. Fitur Program

### 3.1 Tambah Data Setoran

Digunakan untuk memasukkan data penyetoran baru berupa nama warga, jenis sampah, dan berat sampah.

Program menghitung nilai tabungan secara otomatis berdasarkan harga sampah per kilogram.

### 3.2 Tampilkan Data

Digunakan untuk menampilkan seluruh data penyetoran yang telah dimasukkan ke dalam program.

Informasi yang ditampilkan meliputi ID, nama warga, jenis sampah, berat, dan total nilai tabungan.

### 3.3 Cari Data Warga

Fitur pencarian menggunakan algoritma Linear Search.

Pengguna memasukkan nama warga, kemudian program memeriksa data satu per satu sampai menemukan nama yang sesuai.

### 3.4 Urutkan Berat Sampah

Fitur pengurutan menggunakan algoritma Bubble Sort.

Data diurutkan berdasarkan berat sampah dari terbesar hingga terkecil.

### 3.5 Laporan Bank Sampah

Fitur laporan digunakan untuk menampilkan:
- Jumlah penyetoran.
- Total berat sampah.
- Total nilai tabungan.
- Nama penyetor dengan berat sampah terbesar.

## 4. Rancangan Program

### 4.1 Struktur Data

Program menggunakan struct sebagai berikut:

```c
struct BankSampah {
    int id;
    char nama[50];
    char jenis[20];
    float berat;
    int harga;
    float total;
};
```

Data disimpan menggunakan array dengan kapasitas maksimal 100 data.

### 4.2 Algoritma yang Digunakan

| No. | Algoritma | Fungsi |
|---|---|---|
| 1 | Linear Search | Mencari data warga berdasarkan nama |
| 2 | Bubble Sort | Mengurutkan berat sampah |
| 3 | Switch Case | Menentukan harga dan pilihan menu |
| 4 | Perulangan | Mengolah dan menampilkan data |
| 5 | Array dan Struct | Menyimpan data penyetoran |

### 4.3 Harga Sampah

| Jenis Sampah | Harga per Kg |
|---|---:|
| Plastik | Rp2.000 |
| Kertas | Rp2.000 |
| Kardus | Rp2.000 |
| Logam | Rp5.000 |

Harga tersebut merupakan harga simulasi yang digunakan dalam program.

## 5. Implementasi Program

Program dibuat menggunakan bahasa C dengan library:

```c
#include <stdio.h>
```

Program tidak menggunakan library `string.h`. Untuk pengolahan teks digunakan fungsi buatan sendiri, yaitu:

- `salinTeks()` untuk menyalin teks.
- `bandingTeks()` untuk membandingkan teks.
- `bersihkanInput()` untuk membersihkan sisa input.

Program juga menggunakan beberapa fungsi utama, yaitu `tambahData()`, `tampilData()`, `cariData()`, `sortingData()`, dan `laporan()`.

## 6. Hasil yang Diharapkan

Program diharapkan dapat membantu pengurus bank sampah dalam melakukan pencatatan dan pengolahan data penyetoran warga.

Dengan adanya fitur pencarian, pengurutan, dan laporan, informasi mengenai penyetoran sampah dapat diperoleh dengan lebih mudah.

## 7. Kesimpulan

Sistem Pendataan dan Analisis Bank Sampah merupakan program sederhana yang dibuat untuk membantu pengelolaan data penyetoran sampah masyarakat.

Program ini menerapkan konsep dasar pemrograman C seperti variabel, array, struct, fungsi, percabangan, dan perulangan. Selain itu, program menerapkan algoritma Linear Search dan Bubble Sort.

Program ini diharapkan dapat menjadi solusi sederhana untuk membantu proses pendataan dan analisis bank sampah di lingkungan masyarakat.

## 8. Pengembangan Selanjutnya

Beberapa pengembangan yang dapat dilakukan adalah:

1. Menambahkan fitur penyimpanan data permanen.
2. Menambahkan fitur menghapus dan mengubah data.
3. Menambahkan pencarian berdasarkan ID.
4. Menambahkan laporan berdasarkan jenis sampah.
5. Mengembangkan program menjadi aplikasi dengan tampilan grafis.