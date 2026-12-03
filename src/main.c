#include <stdio.h>
#include <string.h>

#define MAKS 50
#define DENDA 500

typedef struct {
    int id;
    char judul[50];
    char peminjam[30];
    int tanggalPinjam, bulanPinjam, tahunPinjam;
    int tanggalBatas, bulanBatas, tahunBatas;
    int udahKembali; // 0 = Dipinjam, 1 = Kembali
    int denda;
} Peminjaman;

void tambahPeminjaman(Peminjaman data[], int *jumlah) {
    if (*jumlah >= MAKS) {
        printf("Kapasitas penuh!\n");
        return;
    }
    Peminjaman p;
    p.id = *jumlah + 1;

    printf("Judul buku                    : ");
    scanf(" %[^\n]", p.judul);
    printf("Nama peminjam                 : ");
    scanf(" %[^\n]", p.peminjam);
    printf("Tanggal pinjam (DD-MM-YYYY)   : ");
    scanf("%d-%d-%d", &p.tanggalPinjam, &p.bulanPinjam, &p.tahunPinjam);
    printf("Batas kembali (DD-MM-YYYY)    : ");
    scanf("%d-%d-%d", &p.tanggalBatas, &p.bulanBatas, &p.tahunBatas);

    p.udahKembali = 0;
    p.denda = 0;

    data[*jumlah] = p;
    (*jumlah)++;
    printf("Berhasil ditambahkan (ID: %d).\n", p.id);
}
void tampilSemua(Peminjaman data[], int jumlah){
    if (jumlah == 0) {
            printf("Belum ada data.\n");
            return;
        }
        printf("%s %s %s %s %s %s %s\n",
            "ID", "Judul", "Peminjam", "Pinjam", "Batas", "Status", "Denda");
        printf("-------------------------------------------------------------------------------\n");
        for (int i = 0; i < jumlah; i++) {
            printf("%d %s %s %d-%d-%d %d-%d-%d %s Rp%d\n",
                data[i].id, data[i].judul, data[i].peminjam,
                data[i].tanggalPinjam, data[i].bulanPinjam, data[i].tahunPinjam,
                data[i].tanggalBatas, data[i].bulanBatas, data[i].tahunBatas,
                data[i].udahKembali ? "Kembali" : "Dipinjam", data[i].denda);
        }
}
void kembalikanBuku(Peminjaman data[], int jumlah){
    int id, d, m, y;
        printf("ID buku yang dikembalikan     : ");
        scanf("%d", &id);

        for (int i = 0; i < jumlah; i++) {
            if (data[i].id == id) {
                if (data[i].udahKembali) {
                    printf("Buku ini sudah dikembalikan sebelumnya.\n");
                    return;
                }
                printf("Tanggal kembali (DD-MM-YYYY)  : ");
                scanf("%d-%d-%d", &d, &m, &y);

                // Konversi sederhana ke total hari (1 tahun = 365 hari, 1 bulan = 30 hari)
                int hariBatas = data[i].tahunBatas * 365 + data[i].bulanBatas * 30 + data[i].tanggalBatas;
                int hariKembali = y * 365 + m * 30 + d;
                int telat = hariKembali - hariBatas;
                if (telat < 0) telat = 0;

                data[i].udahKembali = 1;
                data[i].denda = telat * DENDA;
                printf("Buku dikembalikan. Terlambat %d hari, Denda: Rp%d\n", telat, data[i].denda);
                return;
            }
        }
        printf("ID tidak ditemukan.\n");
}
void rekapKeterlambatan(Peminjaman data[], int jumlah){
    int d, m, y;
        printf("Tanggal hari ini (DD-MM-YYYY) : ");
        scanf("%d-%d-%d", &d, &m, &y);
        int hariIni = y * 365 + m * 30 + d;

        int kembali = 0, dipinjam = 0, telatJumlah = 0, totalDenda = 0;

        printf("\nDaftar Buku Terlambat:\n");
        for (int i = 0; i < jumlah; i++) {
            if (data[i].udahKembali) {
                kembali++;
                totalDenda += data[i].denda;
            } else {
                dipinjam++;
                int hariBatas = data[i].tahunBatas * 365 + data[i].bulanBatas * 30 + data[i].tanggalBatas;
                int telat = hariIni - hariBatas;
                if (telat > 0) {
                    telatJumlah++;
                    printf("- [%d] %s (%s) | Telat %d hari | Denda berjalan: Rp%d\n",
                        data[i].id, data[i].judul, data[i].peminjam, telat, telat * DENDA);
                }
            }
        }
        if (telatJumlah == 0) printf("- Tidak ada buku terlambat.\n");

        printf("\n=== RINGKASAN ===\n");
        printf("Sudah Kembali  : %d buku\n", kembali);
        printf("Masih Dipinjam : %d buku (%d terlambat)\n", dipinjam, telatJumlah);
        printf("Denda Masuk    : Rp%d\n", totalDenda);
}
void urutkanBatasKembali(Peminjaman data[], int jumlah){
    for (int i = 1; i < jumlah; i++) {
            Peminjaman kunci = data[i];
            int nilaiKunci = kunci.tahunBatas * 10000 + kunci.bulanBatas * 100 + kunci.tanggalBatas;
            int j = i - 1;

            while (j >= 0 && (data[j].tahunBatas * 10000 + data[j].bulanBatas * 100 + data[j].tanggalBatas) > nilaiKunci) {
                data[j + 1] = data[j];
                j--;
            }
            data[j + 1] = kunci;
        }
        printf("Data berhasil diurutkan berdasarkan batas kembali terdekat:\n");
        tampilSemua(data, jumlah);
}
void cariPeminjam(Peminjaman data[], int jumlah){
    char cari[30];
    int ketemu = 0;
    printf("Masukkan nama peminjam yang dicari: ");
    scanf(" %[^\n]", cari);

    for (int i = 0; i < jumlah; i++) {
        // strstr mengecek apakah teks 'cari' ada di dalam nama peminjam (case-sensitive)
        if (strstr(data[i].peminjam, cari) != NULL) {
            printf("[%d] %s | Peminjam: %s | Batas: %02d-%02d-%04d | Status: %s\n",
                   data[i].id, data[i].judul, data[i].peminjam,
                   data[i].tanggalBatas, data[i].bulanBatas, data[i].tahunBatas,
                   data[i].udahKembali ? "Kembali" : "Dipinjam");
            ketemu++;
        }
    }
    if (ketemu == 0) printf("Peminjam \"%s\" tidak ditemukan.\n", cari);
}
int main (){
    Peminjaman data[MAKS];
     int jumlah = 0, pilihan;

    do {
        printf("\n===== RAK BACA MINI =====\n");
        printf("1. Tambah peminjaman\n");
        printf("2. Tampilkan semua data\n");
        printf("3. Kembalikan buku\n");
        printf("4. Rekap keterlambatan\n");
        printf("5. Urutkan batas kembali\n");
        printf("6. Cari peminjam\n");
        printf("0. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);
        printf("\n");

        switch (pilihan) {
            case 1: tambahPeminjaman(data, &jumlah); break;
            case 2: tampilSemua(data, jumlah); break;
            case 3: kembalikanBuku(data, jumlah); break;
            case 4: rekapKeterlambatan(data, jumlah); break;
            case 5: urutkanBatasKembali(data, jumlah); break;
            case 6: cariPeminjam(data, jumlah); break;
            case 0: printf("Program selesai.\n"); break;
            default: printf("Pilihan tidak valid.\n");
        }
    } while (pilihan != 0);

}
// ppppppp


