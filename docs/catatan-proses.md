CATATAN PROSES
SISTEM PENDATAAN DAN ANALISIS BANK SAMPAH
1. Tahap Perencanaan

Pada tahap awal, dilakukan penentuan masalah yang akan diselesaikan, yaitu kesulitan dalam melakukan pencatatan dan pengelolaan data penyetoran sampah warga.

Dari permasalahan tersebut, dibuat ide program Sistem Pendataan dan Analisis Bank Sampah menggunakan bahasa pemrograman C.

Program dirancang untuk membantu pengurus bank sampah dalam mencatat data penyetoran, mencari data warga, mengurutkan berat sampah, dan membuat laporan.

2. Tahap Analisis Masalah

Pada tahap ini dilakukan identifikasi kebutuhan program, yaitu:

Mencatat nama warga yang menyetorkan sampah.
Mencatat jenis sampah yang disetorkan.
Mencatat berat sampah dalam kilogram.
Menghitung nilai tabungan berdasarkan jenis dan berat sampah.
Menampilkan seluruh data penyetoran.
Mencari data warga berdasarkan nama.
Mengurutkan data berdasarkan berat sampah.
Menampilkan laporan total berat dan tabungan.

Jenis sampah yang digunakan dalam program terdiri dari plastik, kertas, kardus, dan logam.

3. Tahap Perancangan Program

Setelah melakukan analisis masalah, dibuat rancangan program yang terdiri dari pseudocode, flowchart, dan struktur data.

Struktur data menggunakan struct BankSampah dengan atribut:

ID penyetoran.
Nama warga.
Jenis sampah.
Berat sampah.
Harga sampah.
Total nilai tabungan.

Data disimpan menggunakan array dengan kapasitas maksimal 100 data.

Program juga menyediakan lima data contoh sebagai data awal, yaitu Anju, Moses, Farel, Zidan, dan Aril.

4. Tahap Implementasi Program

Pada tahap implementasi, rancangan program mulai diterapkan menggunakan bahasa pemrograman C.

Program dibuat menggunakan library stdio.h tanpa menggunakan library string.h.

Beberapa fungsi dibuat untuk menjalankan setiap proses program, yaitu:

No.	Nama Fungsi	Kegunaan
1	salinTeks()	Menyalin teks secara manual
2	bandingTeks()	Membandingkan dua teks
3	bersihkanInput()	Membersihkan sisa input
4	hitungHarga()	Menghitung harga berdasarkan jenis sampah
5	dataContoh()	Memasukkan lima data awal
6	tambahData()	Menambahkan data penyetoran
7	tampilData()	Menampilkan seluruh data
8	cariData()	Mencari data warga
9	sortingData()	Mengurutkan data berdasarkan berat
10	laporan()	Membuat laporan bank sampah
11	main()	Menjalankan menu utama
5. Tahap Penerapan Algoritma

Dalam program ini digunakan dua algoritma utama, yaitu:

A. Linear Search

Linear Search digunakan pada fitur pencarian data warga berdasarkan nama.

Proses pencarian dilakukan dengan memeriksa setiap data mulai dari indeks pertama sampai data terakhir. Jika nama ditemukan, program menampilkan informasi penyetoran warga. Jika tidak ditemukan, program menampilkan pesan bahwa data tidak tersedia.

B. Bubble Sort

Bubble Sort digunakan pada fitur pengurutan data berdasarkan berat sampah dari terbesar hingga terkecil.

Proses pengurutan dilakukan dengan membandingkan dua data yang bersebelahan. Jika berat data pertama lebih kecil daripada data berikutnya, kedua data akan ditukar menggunakan variabel sementara.

6. Tahap Pengujian Program

Pengujian dilakukan untuk memastikan setiap fitur program dapat berjalan sesuai dengan rancangan.

Beberapa skenario pengujian yang digunakan:

No.	Fitur	Skenario Pengujian	Hasil yang Diharapkan
1	Tambah Data	Memasukkan data warga baru	Data berhasil ditambahkan
2	Tambah Data	Memasukkan berat negatif	Program menolak input
3	Tambah Data	Memilih jenis sampah tidak tersedia	Program menampilkan pesan kesalahan
4	Tampilkan Data	Memilih menu tampil data	Seluruh data ditampilkan
5	Searching	Mencari nama yang tersedia	Data warga ditemukan
6	Searching	Mencari nama yang tidak tersedia	Data tidak ditemukan
7	Sorting	Mengurutkan data penyetoran	Data terurut dari berat terbesar
8	Laporan	Memilih menu laporan	Total berat dan tabungan ditampilkan
9	Menu	Memasukkan pilihan tidak tersedia	Program menampilkan pesan kesalahan
10	Keluar	Memilih menu 0	Program berhenti
7. Kendala dan Solusi

Selama proses pembuatan program, terdapat beberapa hal yang perlu diperhatikan.

Kendala 1: Pengolahan teks tanpa string.h

Program tidak menggunakan library string.h, sehingga fungsi seperti strcpy() dan strcmp() tidak digunakan.

Solusi: Membuat fungsi sendiri, yaitu salinTeks() untuk menyalin teks dan bandingTeks() untuk membandingkan teks menggunakan perulangan karakter.

Kendala 2: Pengelolaan data penyetoran

Data penyetoran memiliki beberapa atribut yang harus disimpan secara teratur.

Solusi: Menggunakan struct BankSampah dan array agar seluruh informasi penyetoran dapat dikelola dalam satu struktur data.

Kendala 3: Pencarian dan pengurutan data

Pengurus membutuhkan cara untuk mencari nama warga dan mengetahui urutan berat sampah.

Solusi: Menggunakan Linear Search untuk pencarian dan Bubble Sort untuk pengurutan data.

8. Hasil Sementara

Hasil pengembangan berupa program Sistem Pendataan dan Analisis Bank Sampah berbasis terminal menggunakan bahasa C.

Program dirancang memiliki lima fitur utama, yaitu tambah data setoran, tampilkan data, cari data warga, urutkan berat sampah, dan laporan bank sampah.

Program menggunakan array, struct, fungsi, percabangan, perulangan, Linear Search, dan Bubble Sort.

9. Rencana Pengembangan Selanjutnya

Pengembangan selanjutnya difokuskan pada:

Melakukan pengujian seluruh fitur program.
Memastikan hasil perhitungan tabungan sesuai dengan berat dan harga sampah.
Memastikan fitur pencarian dapat menemukan data yang sesuai.
Memastikan pengurutan data berjalan dengan benar.
Memeriksa kesalahan input dari pengguna.
Melengkapi dokumentasi dan screenshot hasil program.
10. Kesimpulan

Proses pembuatan Sistem Pendataan dan Analisis Bank Sampah dilakukan melalui tahap perencanaan, analisis masalah, perancangan, implementasi, penerapan algoritma, dan pengujian.

Program ini diharapkan dapat membantu pengurus bank sampah dalam mengelola data penyetoran warga secara lebih terstruktur dan praktis.