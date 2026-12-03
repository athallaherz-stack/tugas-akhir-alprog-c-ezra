# PSEUDOCODE SISTEM BANK SAMPAH

1. Deklarasi dan Struktur Data

```text
ALGORITMA SISTEM BANK SAMPAH

DEKLARASI:

    TYPE BankSampah:
        id       : integer
        nama     : array karakter[50]
        jenis    : array karakter[20]
        berat    : real
        harga    : integer
        total    : real

    data       : array of BankSampah[100]
    jumlah     : integer = 0
    pilihan    : integer
```

## 2. Fungsi salinTeks()

```text
FUNGSI salinTeks(tujuan, sumber)

    i = 0

    SELAMA sumber[i] != '\0'
        tujuan[i] = sumber[i]
        i = i + 1
    AKHIR SELAMA

    tujuan[i] = '\0'

SELESAI
```

## 3. Fungsi bandingTeks()

```text
FUNGSI bandingTeks(teks1, teks2)

    i = 0

    SELAMA teks1[i] != '\0' DAN teks2[i] != '\0'

        JIKA teks1[i] != teks2[i]
            KEMBALIKAN 0
        AKHIR JIKA

        i = i + 1

    AKHIR SELAMA

    JIKA teks1[i] == '\0' DAN teks2[i] == '\0'
        KEMBALIKAN 1
    SELAIN ITU
        KEMBALIKAN 0
    AKHIR JIKA

SELESAI
```

## 4. Prosedur bersihkanInput()

```text
PROSEDUR bersihkanInput()

    ULANGI
        baca satu karakter
    SAMPAI karakter == '\n' ATAU EOF

SELESAI
```

## 5. Fungsi hitungHarga()

```text
FUNGSI hitungHarga(pilihan)

    PILIH pilihan

        KASUS 1:
            KEMBALIKAN 2000

        KASUS 2:
            KEMBALIKAN 2000

        KASUS 3:
            KEMBALIKAN 2000

        KASUS 4:
            KEMBALIKAN 5000

        SELAIN ITU:
            KEMBALIKAN 0

    AKHIR PILIH

SELESAI
```

## 6. Prosedur dataContoh()

```text
PROSEDUR dataContoh()

    MASUKKAN DATA CONTOH:

        ID 1, Anju, Plastik, 3 kg, 2000, 6000
        ID 2, Moses, Kertas, 5 kg, 2000, 10000
        ID 3, Farel, Kardus, 4 kg, 2000, 8000
        ID 4, Zidan, Plastik, 2 kg, 2000, 4000
        ID 5, Aril, Logam, 3 kg, 5000, 15000

    UNTUK i = 0 SAMPAI 4
        data[i] = data contoh[i]
    AKHIR UNTUK

    jumlah = 5

SELESAI
```

## 7. Prosedur tambahData()

```text
PROSEDUR tambahData()

    JIKA jumlah >= 100
        TAMPILKAN "Kapasitas data penuh!"
        KEMBALI
    AKHIR JIKA

    data[jumlah].id = jumlah + 1

    INPUT nama warga

    TAMPILKAN:
        1. Plastik
        2. Kertas
        3. Kardus
        4. Logam

    INPUT pilihan

    JIKA input pilihan bukan angka
        BERSIHKAN INPUT
        TAMPILKAN "Input harus berupa angka!"
        KEMBALI
    AKHIR JIKA

    JIKA pilihan < 1 ATAU pilihan > 4
        TAMPILKAN "Jenis sampah tidak tersedia!"
        KEMBALI
    AKHIR JIKA

    PILIH pilihan
        KASUS 1: salinTeks(jenis, "Plastik")
        KASUS 2: salinTeks(jenis, "Kertas")
        KASUS 3: salinTeks(jenis, "Kardus")
        KASUS 4: salinTeks(jenis, "Logam")
    AKHIR PILIH

    INPUT berat sampah

    JIKA input berat bukan angka
        BERSIHKAN INPUT
        TAMPILKAN "Input berat tidak valid!"
        KEMBALI
    AKHIR JIKA

    JIKA berat <= 0 ATAU berat > 1000
        TAMPILKAN "Berat harus antara 0 dan 1000 kg!"
        KEMBALI
    AKHIR JIKA

    harga = hitungHarga(pilihan)

    total = berat * harga

    SIMPAN data ke dalam array

    TAMPILKAN nama warga
    TAMPILKAN jenis sampah
    TAMPILKAN berat sampah
    TAMPILKAN total tabungan

    jumlah = jumlah + 1

SELESAI
```

## 8. Prosedur tampilData()

```text
PROSEDUR tampilData()

    JIKA jumlah == 0
        TAMPILKAN "Belum ada data penyetoran!"
        KEMBALI
    AKHIR JIKA

    TAMPILKAN HEADER DATA BANK SAMPAH

    UNTUK i = 0 SAMPAI jumlah - 1

        TAMPILKAN:
            data[i].id
            data[i].nama
            data[i].jenis
            data[i].berat
            data[i].total

    AKHIR UNTUK

SELESAI
```

## 9. Prosedur cariData() - Linear Search

```text
PROSEDUR cariData()

    JIKA jumlah == 0
        TAMPILKAN "Belum ada data untuk dicari!"
        KEMBALI
    AKHIR JIKA

    INPUT nama yang ingin dicari

    ditemukan = 0

    UNTUK i = 0 SAMPAI jumlah - 1

        JIKA bandingTeks(data[i].nama, cari) == 1

            TAMPILKAN "Data ditemukan!"

            TAMPILKAN:
                ID
                Nama
                Jenis sampah
                Berat sampah
                Total nilai

            ditemukan = 1

        AKHIR JIKA

    AKHIR UNTUK

    JIKA ditemukan == 0
        TAMPILKAN "Data warga tidak ditemukan!"
    AKHIR JIKA

SELESAI
```

## 10. Prosedur sortingData() - Bubble Sort

```text
PROSEDUR sortingData()

    JIKA jumlah == 0
        TAMPILKAN "Belum ada data untuk diurutkan!"
        KEMBALI
    AKHIR JIKA

    UNTUK i = 0 SAMPAI jumlah - 2

        UNTUK j = 0 SAMPAI jumlah - i - 2

            JIKA data[j].berat < data[j+1].berat

                sementara = data[j]

                data[j] = data[j+1]

                data[j+1] = sementara

            AKHIR JIKA

        AKHIR UNTUK

    AKHIR UNTUK

    TAMPILKAN "Data berhasil diurutkan!"
    TAMPILKAN "Urutan berdasarkan berat terbesar"

    PANGGIL tampilData()

SELESAI
```

## 11. Prosedur laporan()

```text
PROSEDUR laporan()

    JIKA jumlah == 0
        TAMPILKAN "Belum ada data laporan!"
        KEMBALI
    AKHIR JIKA

    totalBerat = 0
    totalTabungan = 0
    terbesar = 0

    UNTUK i = 0 SAMPAI jumlah - 1

        totalBerat = totalBerat + data[i].berat

        totalTabungan = totalTabungan + data[i].total

        JIKA data[i].berat > data[terbesar].berat
            terbesar = i
        AKHIR JIKA

    AKHIR UNTUK

    TAMPILKAN jumlah penyetoran
    TAMPILKAN total berat sampah
    TAMPILKAN total tabungan

    TAMPILKAN nama penyetor terbesar
    TAMPILKAN berat penyetor terbesar

SELESAI
```

## 12. Algoritma Utama (main)

```text
ALGORITMA UTAMA

    PANGGIL dataContoh()

    ULANGI

        TAMPILKAN "SISTEM BANK SAMPAH"

        TAMPILKAN "1. Tambah Data Setoran"
        TAMPILKAN "2. Tampilkan Data"
        TAMPILKAN "3. Cari Data Warga"
        TAMPILKAN "4. Urutkan Berat Sampah"
        TAMPILKAN "5. Laporan Bank Sampah"
        TAMPILKAN "0. Keluar"

        INPUT pilihan

        JIKA input bukan angka
            PANGGIL bersihkanInput()
            TAMPILKAN "Input harus berupa angka!"
            LANJUTKAN PERULANGAN
        AKHIR JIKA

        PILIH pilihan

            KASUS 1:
                PANGGIL tambahData()

            KASUS 2:
                PANGGIL tampilData()

            KASUS 3:
                PANGGIL cariData()

            KASUS 4:
                PANGGIL sortingData()

            KASUS 5:
                PANGGIL laporan()

            KASUS 0:
                TAMPILKAN "Terima kasih telah menggunakan program!"

            SELAIN ITU:
                TAMPILKAN "Pilihan menu tidak tersedia!"

        AKHIR PILIH

    SAMPAI pilihan == 0

SELESAI
```

## 13. Ringkasan Algoritma

| No. | Fungsi | Algoritma yang digunakan |
|---|---|---|
| 1 | salinTeks | Perulangan karakter |
| 2 | bandingTeks | Perbandingan karakter |
| 3 | hitungHarga | Switch-case |
| 4 | dataContoh | Array dan perulangan |
| 5 | tambahData | Input dan validasi |
| 6 | tampilData | Perulangan |
| 7 | cariData | Linear Search |
| 8 | sortingData | Bubble Sort |
| 9 | laporan | Penjumlahan dan pencarian nilai terbesar |
| 10 | main | Menu dan perulangan do-while |

## 14. Kesimpulan

Pseudocode ini menjelaskan alur kerja Sistem Pendataan dan Analisis Bank Sampah mulai dari memasukkan data warga, menampilkan data penyetoran, mencari data menggunakan Linear Search, mengurutkan berat sampah menggunakan Bubble Sort, hingga menghasilkan laporan total sampah dan tabungan.

Program dirancang menggunakan bahasa C dengan konsep array, struct, fungsi, percabangan, dan perulangan. Seluruh pengolahan teks dilakukan menggunakan fungsi buatan sendiri tanpa menggunakan library `string.h`.
