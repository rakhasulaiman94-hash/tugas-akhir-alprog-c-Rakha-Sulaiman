Pengujian dilakukan di terminal melalui software vscode.

1. Alur biasa:Memilih menu 1, meng input judul buku "Bumi manusia", peminjam "Rakha"pinjam 01-11-2026, batas 08-11-2026. data otomatis tersimpan dengan id 1 lalu ketika memilih menu 2 maka data akan muncul dengan format menampilkan 1 baris: 1 bumi manusia Rakha 1-11-2026 8-11-2026 Dipinjam Rp0.

2. Alur ketika tidak ada data: Langsung memilih menu 2 maka output akan "Belum ada data", memilih menu 3 menginput id maka output akan "ID tidak ditemukan", memilih menu 4 dan meneginput maka output akan "- Tidak ada buku terlambat." memilih menu 5 dan menginput maka output akan "Belum ada data",memilih menu 6 dan menginput maka output akan "budi Peminjam "budi" tidak ditemukan." 
    
3. Mencari nama peminjam dan ditemukan: Menginput terlebih dahulu peminjam hingga tersimpan, lalu ketika ingin mencari peminjam pilih menu 6, cari nama misal nama kalyca namun cari hanya sepenggaln saja seperti kal, maka data akan muncul "Masukkan nama peminjam yang dicari: Kal
[2] Laskar pelangi | Peminjam: Kalyca | Batas: 15-11-2026 | Status: Dipinjam"

4. Mencari nama peminjam dan tidak ditemukan: pilih menu 6, cari nama misal xyz lalu akan muncul output "Masukkan nama peminjam yang dicari: xyz 
Peminjam "xyz" tidak ditemukan."

5. Mengurutkan batas kembali terdekat: ketika suda ada data yang tersimpan, maka langsung pilih menu 5 dan akan muncul output seperti berikut: 
Data berhasil diurutkan berdasarkan batas kembali terdekat:
ID Judul Peminjam Pinjam Batas Status Denda
-------------------------------------------------------------------------------
        3 No longer human rian 8-10-2026 15-10-2026 Dipinjam Rp0
        
        1 bumi manusia Rakha 1-11-2026 8-11-2026 Dipinjam Rp0
        
        2 Laskar pelangi Kalyca 8-11-2026 15-11-2026 Dipinjam Rp0
        
        4 Ayahku bukan pembohong Fatir 1-12-2026 8-12-2026 Dipinjam Rp0
        
        5 Luka cita Dimmy 12-12-2026 18-12-2026 Dipinjam Rp0

6. Memilih menu diluar (1-6): Pilih menu '9' maka ouput akan "Pilihan tidak valid."

7. Ketika kapasitas penuh maka output akan ""

8. Mengembalikan buku dengan id: pilih menu 5 lalu input id buku yang ingin dikembalikan dan tanggal kembali buku, setelah itu output akan "Buku dikembalikan. Terlambat 4 hari, Denda: Rp2000" setelah dikemnbalikan coba cek kembali id buku maka ouput akan "Buku ini sudah dikembalikan sebelumnya."

9. Merekap keterlambatan buku: Pilih menu 4 lalu input tanggal saat ini lalu output akan "Daftar Buku Terlambat:
- [3] No longer human (rian) | Telat 57 hari | Denda berjalan: Rp28500
- [1] bumi manusia (Rakha) | Telat 34 hari | Denda berjalan: Rp17000
- [4] Ayahku bukan pembohong (Fatir) | Telat 4 hari | Denda berjalan: Rp2000

=== RINGKASAN ===
Sudah Kembali  : 1 buku
Masih Dipinjam : 4 buku (3 terlambat)
Denda Masuk    : Rp2000"


