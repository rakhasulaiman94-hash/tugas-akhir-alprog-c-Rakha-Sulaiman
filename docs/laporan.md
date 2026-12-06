Laporan Akhir Proyek
Rak Baca Mini: Sistem Pencatatan Peminjaman Buku

Nama: Rakha Sulaiman    
Kelas: MKB 1B   
Mata kuliah: Algoritma dan Pemrograman C - Tugas Akhir Individu

A. Analisis Masalah         
Keberadaan taman baca di lingkungan masyarakat berperan penting dalam menumbuhkan minat baca. Namun, ketika mengunjungi taman baca atau rak baca mini di lingkungan tersebut, sering dijumpai bahwa sistem pendataan buku yang sedang dipinjam masih minim.

Saat ini peminjaman dicatat secara manual di buku tulis. Akibatnya, pengelola kesulitan mengetahui buku mana yang belum kembali, siapa peminjamnya, dan siapa yang paling lama terlambat. Mencari catatan lama juga harus dilakukan dengan membuka halaman satu per satu, sehingga memakan waktu dan rawan salah catat.

B. Bukti Empathize      
Pengguna yang dituju adalah pengelola taman baca sebagai pengguna langsung program, serta warga yang meminjam buku sebagai pihak yang terbantu oleh pencatatan yang lebih tertib.

Ketika berada di lingkungan tersebut, saya bertanya kepada pihak pengelola mengenai sistem peminjaman buku yang digunakan. Pengelola mengakui merasa kelelahan dan kesulitan mencari buku yang tidak ada di rak, sehingga pendataan buku bulanan menjadi terganggu.

Dari pengamatan dan percakapan tersebut, kesulitan yang dialami pengelola adalah:
Sulit mengetahui buku mana yang belum dikembalikan dan siapa peminjamnya.
Sulit menentukan peminjam yang paling lama terlambat.
Mencari catatan lama harus membuka halaman buku tulis satu per satu.
Pendataan bulanan terganggu karena buku yang tidak ada di rak sulit dilacak.

Dari kondisi tersebut, pengguna membutuhkan sistem sederhana yang menyimpan riwayat transaksi, mengurutkan prioritas penagihan, mencari data peminjam dengan cepat, serta merekap keterlambatan dan total denda secara otomatis.

C. Solusi dan Batasan       
Solusi yang dibuat adalah program berbahasa C berbasis terminal yang menyimpan data peminjaman, menghitung hari terlambat dan denda, serta menampilkan rekap buku yang belum kembali. Dengan program ini pengelola dapat melihat prioritas penagihan dan mencari riwayat satu peminjam dengan cepat. Fitur yang tersedia:

Menambahkan data peminjaman.
Menampilkan seluruh data peminjaman.
Mencatat pengembalian buku dan menghitung denda secara otomatis (Rp500 per hari terlambat).
Menampilkan rekap keterlambatan beserta denda berjalan dan denda yang sudah masuk.
Mengurutkan data berdasarkan batas kembali.
Mencari peminjam berdasarkan nama.

D. Batasan Program      
Program berjalan pada terminal, tanpa GUI, internet, atau basis data.
Maksimum 50 data peminjaman.
Data peminjaman terdiri atas judul buku, nama peminjam, tanggal pinjam, batas kembali, status, dan denda.
Data hanya tersimpan di memori sehingga hilang ketika program ditutup.
Program tidak menyediakan fitur edit, hapus, maupun login pengguna.
Tanggal diketik manual dan belum divalidasi; selisih hari dihitung dengan pendekatan 1 bulan = 30 hari sehingga denda dapat meleset beberapa hari jika melewati pergantian bulan.
Tarif denda tetap, dan pencarian nama membedakan huruf besar dan kecil.
Algoritma Program

E. Alur utama program adalah sebagai berikut:       
Program menyiapkan array data berkapasitas 50 dan variabel jumlah = 0.
Menu utama ditampilkan, lalu pengguna memasukkan pilihan.
Program menjalankan satu fungsi sesuai pilihan menggunakan switch.
Pilihan di luar menu menampilkan pesan "Pilihan tidak valid".
Setelah fungsi selesai, program memeriksa pilihan != 0. Jika ya, menu ditampilkan kembali.
Program berhenti ketika pengguna memilih 0.

Alur di dalam fungsi utama:
Tambah: jika kapasitas belum penuh, baca data, simpan ke data[jumlah], lalu jumlah bertambah.
Kembalikan buku: cari ID dalam array, jika belum dikembalikan hitung telat = hariKembali - hariBatas (minimal 0), lalu denda = telat x 500.
Rekap: dengan tanggal hari ini, setiap data diperiksa: yang sudah kembali dijumlahkan dendanya, yang belum kembali dicek terlambat atau tidak.
Urut dan cari: dijelaskan pada bagian pemilihan algoritma.


F. Rancangan Data       
Program menggunakan satu struct utama yang disimpan dalam array.

Struct Peminjaman
c
typedef struct {
    int id;
    char judul[50];
    char peminjam[30];
    int tanggalPinjam, bulanPinjam, tahunPinjam;
    int tanggalBatas, bulanBatas, tahunBatas;
    int udahKembali; // 0 = Dipinjam, 1 = Kembali
    int denda;
} Peminjaman;

Digunakan untuk menyimpan:

ID peminjaman (dibuat otomatis dari jumlah + 1)
Judul buku dan nama peminjam
Tanggal pinjam dan batas kembali (hari, bulan, tahun)
Status pengembalian (dipinjam atau kembali)
Denda dalam rupiah

Data disimpan dalam array Peminjaman data[MAKS] dengan MAKS = 50. Variabel jumlah menunjukkan banyak data yang sudah terisi. Lima data contoh tersedia di data/contoh-data.txt untuk demonstrasi.

F. Pembagian Fungsi     
Fungsi	Kegunaan
tambahPeminjaman()-> Menambahkan data peminjaman baru dan memeriksa kapasitas
tampilSemua()-> Menampilkan seluruh data peminjaman dalam bentuk tabel
kembalikanBuku()-> Mencatat pengembalian dan menghitung denda
rekapKeterlambatan()-> Menampilkan buku terlambat, denda berjalan, dan ringkasan
urutkanBatasKembali()-> Mengurutkan data berdasarkan batas kembali
cariPeminjam()-> Mencari data berdasarkan nama peminjam
main()-> Menampilkan menu dan mengendalikan alur program


G. Pemilihan Algoritma Searching        
Fitur pencarian terdapat pada fungsi cariPeminjam().

Program menggunakan Sequential Search, yaitu memeriksa data satu per satu dari indeks pertama sampai terakhir. Pada setiap data, fungsi strstr dipakai untuk memeriksa apakah kata kunci terdapat di dalam nama peminjam. Pencarian ini berbasis potongan nama dan membedakan huruf besar dan kecil.

Sebagai contoh, peminjam bernama Kalyca dapat ditemukan dengan kata kunci:

Kalyca
Kal
lyc

Algoritma ini dipilih karena data tidak terurut berdasarkan nama, sehingga Binary Search tidak dapat dipakai tanpa pengurutan tambahan. Selain itu, Sequential Search mudah diimplementasikan dan cukup efisien untuk maksimum 50 data.

H. Pemilihan Algoritma Sorting      
Fitur pengurutan terdapat pada fungsi urutkanBatasKembali() dan menggunakan Insertion Sort untuk mengurutkan data dari batas kembali terdekat ke terjauh.

Setiap tanggal batas diubah menjadi satu angka dengan rumus tahun x 10000 + bulan x 100 + tanggal, misalnya 22-11-2026 menjadi 20261122. Dengan cara ini dua tanggal cukup dibandingkan dengan satu operator. Proses pengurutan memindahkan data dalam array: satu data diambil sebagai kunci, data di sebelah kiri yang batasnya lebih besar digeser ke kanan, lalu kunci disisipkan pada posisi yang tepat.

Insertion Sort dipilih karena:

Sederhana dan mudah dijelaskan langkahnya.
Cepat untuk data yang sudah hampir terurut, sesuai kebiasaan data baru yang ditambahkan di akhir.
Bersifat stabil, sehingga peminjaman dengan batas yang sama tetap pada urutan input.
Kinerjanya memadai untuk maksimum 50 data.

I. Pengujian        
Pengujian dilakukan di terminal melalui Visual Studio Code dengan lima data uji fiktif. Terdapat sembilan kasus uji: alur normal, kondisi belum ada data, pencarian ditemukan, pencarian tidak ditemukan, pengurutan, pilihan menu di luar rentang, kapasitas penuh, pengembalian buku dengan denda, dan rekap keterlambatan. Seluruhnya sesuai harapan.

J. Kesimpulan       
Program Rak Baca Mini berhasil menyediakan solusi sederhana untuk membantu pengelola rak baca. Program mampu menyimpan data peminjaman, menghitung denda keterlambatan, merekap buku yang terlambat, mengurutkan data berdasarkan batas kembali, dan mencari data peminjam.

Program masih memiliki keterbatasan: data belum tersimpan ke file, validasi input dan tanggal belum lengkap, dan perhitungan selisih hari masih berupa pendekatan. Pengembangan berikutnya adalah penyimpanan data ke file eksternal, validasi input yang lebih ketat, perhitungan tanggal yang akurat, serta fitur edit dan hapus data.