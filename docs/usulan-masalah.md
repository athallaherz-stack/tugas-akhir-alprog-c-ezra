# USULAN MASALAH
## SISTEM PENDATAAN DAN ANALISIS BANK SAMPAH

### 1. Konteks dan Pengguna

Permasalahan ini terjadi di lingkungan masyarakat, khususnya pada kegiatan pengelolaan bank sampah tingkat RT/RW. Pengguna utama program ini adalah pengurus bank sampah yang bertugas mencatat dan mengelola data penyetoran sampah dari warga.

Program ini dibuat untuk membantu pengurus dalam melakukan pendataan, menghitung nilai tabungan, mencari data warga, dan membuat laporan penyetoran sampah agar pengelolaan data menjadi lebih mudah dan teratur.

### 2. Masalah dan Cara Saat Ini

Pendataan sampah yang disetorkan warga umumnya dapat dilakukan secara manual menggunakan buku catatan. Cara tersebut memiliki beberapa kendala, seperti membutuhkan waktu untuk mencari data warga, menghitung total berat sampah, dan menghitung nilai tabungan berdasarkan jenis sampah.

Selain itu, pengurus juga dapat mengalami kesulitan ketika ingin mengetahui warga yang menyetorkan sampah paling banyak. Oleh karena itu, diperlukan program sederhana yang dapat membantu proses pencatatan dan pengolahan data bank sampah.

### 3. Bukti Tahap Empathize

Berdasarkan permasalahan yang diidentifikasi, kegiatan pengelolaan bank sampah membutuhkan pencatatan beberapa informasi, seperti nama warga, jenis sampah, berat sampah, dan nilai tabungan.

Pengurus membutuhkan cara yang lebih praktis untuk melihat data penyetoran, mencari nama warga, serta mengetahui jumlah sampah yang telah dikumpulkan. Program ini dirancang berdasarkan kebutuhan tersebut.

Bukti pengamatan atau wawancara dengan pengurus bank sampah akan dilampirkan sebagai pendukung analisis masalah.

### 4. Solusi dan Manfaat

Solusi yang ditawarkan adalah membuat Sistem Pendataan dan Analisis Bank Sampah menggunakan bahasa pemrograman C berbasis terminal.

Program ini memiliki beberapa fitur utama:

1. **Tambah Data Setoran:** Memasukkan nama warga, jenis sampah, dan berat sampah.
2. **Tampilkan Data:** Menampilkan seluruh data penyetoran warga.
3. **Cari Data Warga:** Mencari data berdasarkan nama menggunakan algoritma Linear Search.
4. **Urutkan Berat Sampah:** Mengurutkan data berdasarkan berat sampah dari terbesar ke terkecil menggunakan algoritma Bubble Sort.
5. **Laporan Bank Sampah:** Menghitung jumlah penyetoran, total berat sampah, total tabungan, dan penyetor dengan berat sampah terbesar.

Manfaat program ini adalah membantu pengurus mengelola data penyetoran dengan lebih praktis, mempercepat pencarian informasi, serta mempermudah proses perhitungan dan pembuatan laporan.

### 5. Batasan Program

Agar pengembangan program tetap sederhana dan sesuai dengan materi Algoritma dan Pemrograman C, ditentukan beberapa batasan sebagai berikut:

1. Program dijalankan melalui terminal atau command prompt.
2. Data penyetoran disimpan menggunakan array of struct.
3. Kapasitas penyimpanan maksimal 100 data.
4. Program menyediakan lima data contoh sebagai data awal.
5. Jenis sampah dibatasi menjadi empat kategori, yaitu plastik, kertas, kardus, dan logam.
6. Harga sampah menggunakan harga simulasi yang telah ditentukan.
7. Data hanya tersimpan selama program berjalan dan belum menggunakan database.
8. Program belum memiliki fitur login pengguna.
9. Program hanya melakukan pencatatan dan perhitungan, bukan transaksi pembayaran secara langsung.
10. Program tidak menggunakan library `string.h`, sehingga pengolahan teks dilakukan menggunakan fungsi buatan sendiri.

### 6. Rencana Data

Data yang digunakan dalam program merupakan data penyetoran sampah warga. Data disimpan menggunakan struktur `struct BankSampah` dan array dengan kapasitas maksimal 100 data.

Struktur data yang digunakan:

| No. | Atribut | Tipe Data | Keterangan |
|---|---|---|---|
| 1 | ID | Integer | Nomor penyetoran |
| 2 | Nama | String/Char | Nama warga |
| 3 | Jenis | String/Char | Jenis sampah |
| 4 | Berat | Float | Berat sampah dalam kilogram |
| 5 | Harga | Integer | Harga sampah per kilogram |
| 6 | Total | Float | Total nilai tabungan |

**Contoh data awal:**

| ID | Nama | Jenis Sampah | Berat | Harga/Kg | Total |
|---|---|---|---:|---:|---:|
| 1 | Anju | Plastik | 3 kg | Rp2.000 | Rp6.000 |
| 2 | Moses | Kertas | 5 kg | Rp2.000 | Rp10.000 |
| 3 | Farel | Kardus | 4 kg | Rp2.000 | Rp8.000 |
| 4 | Zidan | Plastik | 2 kg | Rp2.000 | Rp4.000 |
| 5 | Aril | Logam | 3 kg | Rp5.000 | Rp15.000 |

### 7. Rencana Sorting

Algoritma sorting yang digunakan adalah **Bubble Sort**.

Bubble Sort digunakan untuk mengurutkan data penyetoran berdasarkan berat sampah dari yang terbesar hingga terkecil.

Cara kerja algoritma:

1. Program membandingkan berat dua data yang bersebelahan.
2. Jika berat data pertama lebih kecil dari data berikutnya, kedua data ditukar.
3. Proses perbandingan dilakukan berulang kali.
4. Pengurutan berhenti setelah seluruh data berada dalam urutan yang sesuai.

Contoh hasil pengurutan:

| Peringkat | Nama | Berat Sampah |
|---|---|---:|
| 1 | Moses | 5 kg |
| 2 | Farel | 4 kg |
| 3 | Anju | 3 kg |
| 4 | Aril | 3 kg |
| 5 | Zidan | 2 kg |

Tujuan penggunaan Bubble Sort adalah mempermudah pengurus mengetahui urutan warga berdasarkan jumlah berat sampah yang disetorkan.

### 8. Rencana Searching

Algoritma searching yang digunakan adalah **Linear Search**.

Linear Search digunakan untuk mencari data warga berdasarkan nama yang dimasukkan oleh pengguna.

Cara kerja algoritma:

1. Pengguna memasukkan nama warga yang ingin dicari.
2. Program memeriksa nama mulai dari data pertama.
3. Setiap nama dibandingkan dengan nama yang dimasukkan.
4. Jika nama ditemukan, program menampilkan informasi penyetoran warga.
5. Jika nama tidak ditemukan, program menampilkan pesan bahwa data tidak tersedia.

Informasi yang ditampilkan meliputi ID, nama warga, jenis sampah, berat sampah, dan total nilai tabungan.

Linear Search dipilih karena mudah diterapkan dan sesuai untuk jumlah data yang relatif sedikit, yaitu maksimal 100 data.

### 9. Kesimpulan

Sistem Pendataan dan Analisis Bank Sampah merupakan program sederhana berbasis bahasa C yang dirancang untuk membantu proses pencatatan dan pengolahan data penyetoran sampah masyarakat.

Program ini menerapkan konsep dasar pemrograman seperti variabel, array, struct, fungsi, percabangan, dan perulangan. Selain itu, program menggunakan algoritma Linear Search untuk pencarian data dan Bubble Sort untuk pengurutan data.

Dengan adanya program ini, proses pendataan, pencarian, pengurutan, dan pembuatan laporan bank sampah diharapkan menjadi lebih mudah dan terstruktur.
