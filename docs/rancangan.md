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

   (1).void tambahPeminjaman -> Input data baru, cek kapasitas data(50), dan simpan ke array

   (2).void tampilSemua -> Nampilin semua data yang sudah ter input atau pesan jika kosong 


    

