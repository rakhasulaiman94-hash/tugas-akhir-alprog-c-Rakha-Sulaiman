# tugas-akhir-alprog-c-Rakha-Sulaiman

Sistem Pencatatan Peminjaman Buku - Rak Baca Mini

Nama: Rakha Sulaiman    
Kelas: MKB 1B   
Mata kuliah: Algoritma dan Pemrograman C - Tugas Akhir Individu

Video presentasi    
https://www.instagram.com/reel/DgmvzoQyDuM/?dmpr=NnB1bjF0dm16eXd3

Ringkasan   
Masalah: pengelola rak baca kecil (taman baca) mencatat peminjaman di buku tulis, sehingga sulit melihat buku yang belum kembali, siapa peminjamnya, dan siapa yang paling lama terlambat.
Calon pengguna: penjaga/pengelola rak baca.         
Solusi: program C berbasis terminal yang menyimpan data peminjaman, menghitung keterlambatan dan denda, merekap buku yang belum kembali, serta mengurutkan dan mencari data.            
Batasan: tanpa GUI/internet/basis data, data hanya di memori (hilang saat program ditutup), kapasitas 50 transaksi, tanggal dimasukkan manual dan tidak divalidasi, selisih hari dihitung dengan pendekatan 1 bulan = 30 hari, pencarian peka huruf besar/kecil, tidak ada edit/hapus data dan tidak ada notifikasi ke peminjam.

Daftar fitur    
Tambah peminjaman
Tampilkan semua data
Kembalikan buku (denda dihitung otomatis, Rp500 per hari)
Rekap keterlambatan (jumlah telat, denda berjalan per buku, denda masuk)
Urutkan berdasarkan batas kembali
Cari peminjam berdasarkan nama
Keluar

Pemetaan konsep     
Fungsi	Kegunaan
tambahPeminjaman()-> Menambahkan data peminjaman baru dan memeriksa kapasitas   
tampilSemua()-> Menampilkan seluruh data peminjaman dalam bentuk tabel  
kembalikanBuku()-> Mencatat pengembalian dan menghitung denda   
rekapKeterlambatan()-> Menampilkan buku terlambat, denda berjalan, dan ringkasan    
urutkanBatasKembali()-> Mengurutkan data berdasarkan batas kembali  
cariPeminjam()-> Mencari data berdasarkan nama peminjam         
main()-> Menampilkan menu dan mengendalikan alur program       



Cara kompilasi dan menjalankan      
Lingkungan pengujian: GCC (C99), Linux. Dapat juga dengan MinGW/Code::Blocks di Windows.
bash
gcc -std=c99 -Wall -Wextra -o rakbaca src/main.c
./rakbaca          # Windows: rakbaca.exe

Contoh penggunaan   
Pilih 1 untuk mengisi buku pinjaman, nama peminjam dan tanggal dibalikin.   
Pilih 2 untuk melihat data, lalu 5 untuk mengurutkan berdasarkan batas kembali. 
Pilih 6 ketik Kal untuk mencari peminjam "Kalyca" (huruf besar/kecil harus sama).   
Pilih 3 isi ID 2 dan tanggal 19-11-2026 untuk mengembalikan buku dan melihat denda Rp2000.  
Pilih 4 isi 12-12-2026 untuk melihat rekap keterlambatan.  
pilih 5 untuk mengurutkan buku dengan batas kembali terdekat.

Format tanggal: DD-MM-YYYY. Masukkan angka untuk menu.

Isi data contoh:    
ID	Judul	Peminjam	Pinjam	Batas   
1	bumi manusia	Rakha	01-11-2026	08-11-2026  
2	Laskar pelangi	Kalyca	08-11-2026	15-11-2026  
3	No longer human	rian	08-10-2026	15-10-2026  
4	Ayahku bukan pembohong	Fatir	01-12-2026	08-12-2026  
5	Luka cita	Dimmy	12-12-2026	18-12-2026  


Dokumen         
Usulan masalah  
Rancangan   
Laporan         
Pengujian   
Catatan proses  
Pernyataan penggunaan AI    
Data contoh 

Keterbatasan program    
Data tidak tersimpan ke file, hilang saat program ditutup.  
Selisih hari memakai pendekatan 1 bulan = 30 hari, sehingga denda bisa meleset 1-3 hari jika melewati pergantian bulan.     
Input bukan angka pada menu atau ID dapat membuat program berputar tanpa henti.     
Tampilan tabel sederhana.   
Pencarian hanya berdasarkan nama dan peka huruf besar/kecil.    
Denda memakai tarif tetap Rp500 per hari.           

Sumber pustaka/kode         
Pustaka standar C (stdio.h, string.h). strstr dipakai untuk mencocokkan potongan nama di dalam perulangan Sequential Search, qsort/bsearch tidak dipakai.
Algoritma Insertion Sort dan Sequential Search 
