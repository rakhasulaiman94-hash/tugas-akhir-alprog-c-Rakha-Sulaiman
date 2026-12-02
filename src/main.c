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
void tampilSemua(){

}
void kembalikanBuku(){

}
void rekapKeterlambatan(){

}
void urutkanBatasKembali(){

}
void cariPeminjam(){

}
int main (){
    
}
// ppppppp


