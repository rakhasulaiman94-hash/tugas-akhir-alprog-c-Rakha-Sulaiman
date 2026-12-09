Rancangan

1.	Struct

   typedef struct {
      int id;
      char judul[50];
      char peminjam[30];
      int tanggalPinjam, bulanPinjam, tahunPinjam;
      int tanggalBatas, bulanBatas, tahunBatas;
      int udahKembali;    // 0 = Dipinjam, 1 = Kembali
      int denda;          // rupiah
   } Peminjaman;

2. Daftar Fungsi dan guna nya

   (1).void tambahPeminjaman -> Input data baru, cek kapasitas data(50), dan simpan ke     array

   (2).void tampilSemua -> Nampilin semua data yang sudah ter input atau pesan jika kosong 
   
   (3).void kembalikanBuku -> 	Mencari ID, mengubah status menjadi kembali, dan menghitung denda
   
   (4).void rekapKeterlambatan ->Menghitung buku telat, denda berjalan, dan denda masuk dari tanggal hari ini
  
   (5).void urutkanBatasKembali	-> menggunakan insertion Sort untuk mencari batas kembali
   
   (6).void cariPeminjam	-> menggunakan Sequential Search untuk mencari nama (potongan nama, peka huruf besar/kecil)
   
   (7).int main -> untuk menampilkan menu berulang dan memanggil fungsi di atas


3. Flowchart Program

Flowchart inti      
![Flowchart Program](images/Flowchart.jpeg)
Flowchart menu 1
![Flowchart Program](images/flowchart1.jpg)     
Flowchart menu 2        
![Flowchart Program](images/flowchart2.jpg)     
Flowchart menu 3        
![Flowchart Program](images/flowchart3.jpg)         
Flowchart menu 4        
![Flowchart Program](images/flowchart4.jpg)     
Flowchart menu 5        
![Flowchart Program](images/flowchart5.jpg)         
Flowchart menu 6        
![Flowchart Program](images/flowchart6.jpg)

4. Progres kode non-final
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

void tampilSemua(Peminjaman data[], int jumlah) {
    if (jumlah == 0) {
        printf("Belum ada data.\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        printf("%d. %s - %s | pinjam %d-%d-%d | batas %d-%d-%d | %s | Rp%d\n",
               data[i].id, data[i].judul, data[i].peminjam,
               data[i].tanggalPinjam, data[i].bulanPinjam, data[i].tahunPinjam,
               data[i].tanggalBatas, data[i].bulanBatas, data[i].tahunBatas,
               data[i].udahKembali ? "Kembali" : "Dipinjam", data[i].denda);
    }
}

void kembalikanBuku(Peminjaman data[], int jumlah) {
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


void rekapKeterlambatan(Peminjaman data[], int jumlah) {
  
}


void urutkanBatasKembali(Peminjaman data[], int jumlah) {
    
}

void cariPeminjam(Peminjaman data[], int jumlah) {
   
}

int main() {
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

    return 0;
}
5. Satu kendala dan upaya perbaikannya

Kendala: ngebandingin dua tanggal buat pengurutan, bandingin hari, bulan dan tahun kalau dipsiah pisah ngebuat if else opanjang dan sering salah.

Perbaikan: setiap tanggal diubah jadi satu angka dengan tahun*10000 + bulan*100 + hari (misal 22-11-2026 menjadi 20261122), jadii tanggal yang lebih akhir selalu lebih besar dan cukup dibandingkan dengan satu operator >.

Catatan kompromi: karena untuk menghitung denda dipakai dengan memisalkan setiap 1 bulan itu 30 hari. jadi kalau misal tanggl nya ganti bulan bisa aja denda nya meleset.




