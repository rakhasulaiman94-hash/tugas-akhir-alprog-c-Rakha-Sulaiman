Nama: Rakha Sulaiman    
Kelas: MKB 1B   
Mata kuliah: Algoritma dan Pemrograman C - Tugas Akhir Individu




A. Permasalahan         
Keberadaan taman baca di lingkungaan memiliki peran yang sangat berpengaruh terhadaa minat baca di lingkungan tersebut namun sering dijumpai ketika pergi ke taman membaca atau pun rak mini yang ada di lingkungan tersebut bahwa minimnya sistem pendataan buku yang sedang dipinjam. Masalah yang saat ini terjadi adalah peminjaman dicatat manual di buku tulis, pengelola kesulitan mengetahui buku mana yang belum kembali, siapa peminjamnya, dan siapa yang paling lama terlambat dan mencari catatan lama harus membuka halaman satu per satu.



B. Pengguna         
Pengguna yang tertuju adalah warga yang ingin meminjam buku dan juga pengelola taman baca yang berada di lingkungan tersebut. Lalu tujuan dari progrram yang ingin saya buat adalah untuk menggantikan pencatatan manual dengan sistem sederhana yang mampu menyimpan riwayat transaksi, mengurutkan prioritas penagihan, mencari data peminjam dalam hitungan detik, serta merekapitulasi keterlambatan dan total denda secara otomatis.



C. Bukti konteks          
Pada saat saya berada di lingkungan tersebut saya sempat bertanya kepada pihak pengelola terkait sistem peminjmaman buku, pihak pengelola mengakui bahwa mereka sangat lelah dan kesulitan mencari buku yang tidak ada dalam rak dan pendataan bulanan buku menjadi terganggu.



D. Solusi           
Lalu sebagai solusi dari permasalahan tersebut saya memiliki ide untuk membuat program bahasa C berbasis terminal yang menyimpan data peminjaman, menghitung hari terlambat dan denda, serta menampilkan rekap buku yang belum kembali. pengelola dapat melihat prioritas penagihan dan mencari riwayat satu peminjam dengan cepat



E. Batasan          
Terdapat batasan terhadap tugas akhir diantaranya yaitu , tanpa GUI, internet, atau basis data, data hanya di memori, tidak ada notifikasi otomatis ke peminjam, serta tidak ada edit/hapus data tanggal dimasukkan manual (tidak membaca tanggal sistem),selisih hari dihitung dengan pendekatan 1 bulan = 30 hari, dan kapasitas tetap 50 transaksi.



F. Rencana data, searching dan sorting          
Lalu juga dalam program ini ada beberapa fungsi yang saya akan gunakan seperti data, sorting, dan searching, array of struct peminjaman (id, judul, peminjam, tanggal pinjam, batas kembali, status, denda), kapasitas 50 data, sorting berdasarkan batas kembali (terdekat di atas) dengan insertion sort, searching berdasarkan nama peminjam dengan sequential search, fitur tambahan hitung hari terlambat dan denda, rekap jumlah buku belum kembali dan total denda masuk.

