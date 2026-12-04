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

![Flowchart Program](images/Flowchart.jpeg)

4. Progres kode non-final
???? bingung huhuhhuu
5. Satu kendala dan upaya perbaikannya

Kendala: ngebandingin dua tanggal buat pengurutan, bandingin hari, bulan dan tahun kalau dipsiah pisah ngebuat if else opanjang dan sering salah.

Perbaikan: setiap tanggal diubah jadi satu angka dengan tahun*10000 + bulan*100 + hari (misal 22-11-2026 menjadi 20261122), jadii tanggal yang lebih akhir selalu lebih besar dan cukup dibandingkan dengan satu operator >.

Catatan kompromi: karena untuk menghitung denda dipakai dengan memisalkan setiap 1 bulan itu 30 hari. jadi kalau misal tanggl nya ganti bulan bisa aja denda nya meleset.




