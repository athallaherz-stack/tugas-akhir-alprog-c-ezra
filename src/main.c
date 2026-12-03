#include <stdio.h>


// Struktur data bank sampah
struct BankSampah {
    int id;
    char nama[50];
    char jenis[20];
    float berat;
    int harga;
    float total;
};

struct BankSampah data[100];
int jumlah = 0;

// Fungsi menyalin teks tanpa string.h
void salinTeks(char tujuan[], const char sumber[]) {
    int i = 0;

    while (sumber[i] != '\0') {
        tujuan[i] = sumber[i];
        i++;
    }

    tujuan[i] = '\0';
}

// Fungsi membandingkan teks tanpa strcmp
int bandingTeks(char teks1[], char teks2[]) {
    int i = 0;

    while (teks1[i] != '\0' && teks2[i] != '\0') {
        if (teks1[i] != teks2[i]) {
            return 0;
        }
        i++;
    }

    if (teks1[i] == '\0' && teks2[i] == '\0') {
        return 1;
    }

    return 0;
}

// Membersihkan input
void bersihkanInput() {
    int c;

    while ((c = getchar()) != '\n' && c != EOF);
}

// Menghitung harga sampah
int hitungHarga(int pilihan) {
    switch (pilihan) {
        case 1: return 2000;
        case 2: return 2000;
        case 3: return 2000;
        case 4: return 5000;
        default: return 0;
    }
}

// Memasukkan data contoh
void dataContoh() {
    struct BankSampah contoh[5] = {
        {1, "Anju", "Plastik", 3, 2000, 6000},
        {2, "Moses", "Kertas", 5, 2000, 10000},
        {3, "Farel", "Kardus", 4, 2000, 8000},
        {4, "Zidan", "Plastik", 2, 2000, 4000},
        {5, "Aril", "Logam", 3, 5000, 15000}
    };

    int i;

    for (i = 0; i < 5; i++) {
        data[i] = contoh[i];
    }

    jumlah = 5;
}

// Menambahkan data setoran
void tambahData() {
    int pilihan;

    if (jumlah >= 100) {
        printf("\nKapasitas data penuh!\n");
        return;
    }

    printf("\n=== TAMBAH DATA SETORAN ===\n");

    data[jumlah].id = jumlah + 1;

    printf("Nama warga: ");
    scanf(" %49[^\n]", data[jumlah].nama);

    printf("\nJenis sampah:\n");
    printf("1. Plastik\n");
    printf("2. Kertas\n");
    printf("3. Kardus\n");
    printf("4. Logam\n");
    printf("Pilihan: ");

    if (scanf("%d", &pilihan) != 1) {
        bersihkanInput();
        printf("Input harus berupa angka!\n");
        return;
    }

    if (pilihan < 1 || pilihan > 4) {
        printf("Jenis sampah tidak tersedia!\n");
        return;
    }

    switch (pilihan) {
        case 1:
            salinTeks(data[jumlah].jenis, "Plastik");
            break;

        case 2:
            salinTeks(data[jumlah].jenis, "Kertas");
            break;

        case 3:
            salinTeks(data[jumlah].jenis, "Kardus");
            break;

        case 4:
            salinTeks(data[jumlah].jenis, "Logam");
            break;
    }

    printf("Berat sampah (kg): ");

    if (scanf("%f", &data[jumlah].berat) != 1) {
        bersihkanInput();
        printf("Input berat tidak valid!\n");
        return;
    }

    if (data[jumlah].berat <= 0 ||
        data[jumlah].berat > 1000) {
        printf("Berat harus antara 0 dan 1000 kg!\n");
        return;
    }

    data[jumlah].harga = hitungHarga(pilihan);

    data[jumlah].total =
        data[jumlah].berat * data[jumlah].harga;

    printf("\nData berhasil ditambahkan!\n");
    printf("Nama warga    : %s\n", data[jumlah].nama);
    printf("Jenis sampah  : %s\n", data[jumlah].jenis);
    printf("Berat sampah  : %.2f kg\n", data[jumlah].berat);
    printf("Total tabungan: Rp %.0f\n",
           data[jumlah].total);

    jumlah++;
}

// Menampilkan seluruh data
void tampilData() {
    int i;

    if (jumlah == 0) {
        printf("\nBelum ada data penyetoran!\n");
        return;
    }

    printf("\n========== DATA BANK SAMPAH ==========\n");

    printf("%-4s %-15s %-12s %-10s %-12s\n",
           "ID", "Nama", "Jenis", "Berat", "Nilai");

    for (i = 0; i < jumlah; i++) {
        printf("%-4d %-15s %-12s %-10.2f Rp %-10.0f\n",
               data[i].id,
               data[i].nama,
               data[i].jenis,
               data[i].berat,
               data[i].total);
    }
}

// Mencari data warga menggunakan Linear Search
void cariData() {
    char cari[50];
    int i;
    int ditemukan = 0;

    if (jumlah == 0) {
        printf("\nBelum ada data untuk dicari!\n");
        return;
    }

    printf("\nMasukkan nama warga: ");
    scanf(" %49[^\n]", cari);

    for (i = 0; i < jumlah; i++) {

        if (bandingTeks(data[i].nama, cari) == 1) {

            printf("\nData ditemukan!\n");
            printf("ID     : %d\n", data[i].id);
            printf("Nama   : %s\n", data[i].nama);
            printf("Jenis  : %s\n", data[i].jenis);
            printf("Berat  : %.2f kg\n", data[i].berat);
            printf("Nilai  : Rp %.0f\n", data[i].total);

            ditemukan = 1;
        }
    }

    if (ditemukan == 0) {
        printf("\nData warga tidak ditemukan!\n");
    }
}

// Mengurutkan data menggunakan Bubble Sort
void sortingData() {
    struct BankSampah sementara;
    int i, j;

    if (jumlah == 0) {
        printf("\nBelum ada data untuk diurutkan!\n");
        return;
    }

    for (i = 0; i < jumlah - 1; i++) {

        for (j = 0; j < jumlah - i - 1; j++) {

            if (data[j].berat < data[j + 1].berat) {

                sementara = data[j];
                data[j] = data[j + 1];
                data[j + 1] = sementara;
            }
        }
    }

    printf("\nData berhasil diurutkan!\n");
    printf("Urutan berdasarkan berat terbesar.\n");

    tampilData();
}

// Membuat laporan bank sampah
void laporan() {
    int i;
    int terbesar = 0;

    float totalBerat = 0;
    float totalTabungan = 0;

    if (jumlah == 0) {
        printf("\nBelum ada data laporan!\n");
        return;
    }

    for (i = 0; i < jumlah; i++) {

        totalBerat += data[i].berat;
        totalTabungan += data[i].total;

        if (data[i].berat > data[terbesar].berat) {
            terbesar = i;
        }
    }

    printf("\n======= LAPORAN BANK SAMPAH =======\n");

    printf("Jumlah penyetoran : %d\n", jumlah);
    printf("Total sampah      : %.2f kg\n", totalBerat);
    printf("Total tabungan    : Rp %.0f\n", totalTabungan);

    printf("\nPenyetor dengan berat terbesar:\n");
    printf("Nama  : %s\n", data[terbesar].nama);
    printf("Berat : %.2f kg\n", data[terbesar].berat);
}

// Menu utama
int main() {
    int pilihan;

    dataContoh();

    do {
        printf("\n====================================\n");
        printf("         SISTEM BANK SAMPAH\n");
        printf("====================================\n");
        printf("1. Tambah Data Setoran\n");
        printf("2. Tampilkan Data\n");
        printf("3. Cari Data Warga\n");
        printf("4. Urutkan Berat Sampah\n");
        printf("5. Laporan Bank Sampah\n");
        printf("0. Keluar\n");
        printf("====================================\n");

        printf("Masukkan pilihan: ");

        if (scanf("%d", &pilihan) != 1) {
            bersihkanInput();
            printf("\nInput harus berupa angka!\n");
            continue;
        }

        switch (pilihan) {

            case 1:
                tambahData();
                break;

            case 2:
                tampilData();
                break;

            case 3:
                cariData();
                break;

            case 4:
                sortingData();
                break;

            case 5:
                laporan();
                break;

            case 0:
                printf("\nTerima kasih telah menggunakan program!\n");
                break;

            default:
                printf("\nPilihan menu tidak tersedia!\n");
        }

    } while (pilihan != 0);

    return 0;
}
