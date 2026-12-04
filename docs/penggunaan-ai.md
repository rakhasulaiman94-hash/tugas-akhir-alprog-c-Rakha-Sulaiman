Saya menggunakan AI untuk membantu saya dalam belajar di tugas ini. Bantuan yang saya peroleh adalah 

1. penjelasan typedef struct itu apa dan fungsi nya apa dalam struktur kode.
    contoh prompt yang saya gunakan 
    
    "gimana cara nya untuk mengumpulkan banyak variabel dengan hanya dimasukan dalam satu wadah dan diberi nama agar mudah dipanggil dalam bahasa c"

    lalu ai menjawab beberapa pilihan, namun saya mengambil satu contoh saja seperti berikut 

    "2. Mempersingkat Penulisan dengan typedef
    Jika Anda tidak ingin terus-menerus mengetik kata kunci struct setiap kali membuat variabel baru, gabungkan struct dengan typedef:

    C
    #include <stdio.h>

    // Menggunakan typedef agar lebih singkat saat dipanggil
    typedef struct {
        char nama[50];
        int umur;
        float ipk;
    } Mahasiswa;

    int main() {
        // Cukup panggil "Mahasiswa" tanpa kata "struct" di depannya
        // Bisa juga langsung diisi nilainya secara berurutan:
        Mahasiswa mhs1 = {"Siti Aminah", 21, 3.92};

        printf("Nama: %s, IPK: %.2f\n", mhs1.nama, mhs1.ipk);

        return 0;
    }"

    sehingga apa yang ai beritahu saya implementasikan dalam kode saya.

2. saya pun bertanya kepada ai bagaimana membuat akun github, dan juga bagaimana cara menghubungkan vscode dengan github.

3. Lalu yang terakhir saya bertanya pada ai:
"saya punya 6 fungsi utama yang terpisah jika saya ingin memanggilnya kalau menggunakan if else kan panjang apakah ada cara lain?"

        lalu ai menjawab:
    1.Menggunakan switch-case (Paling Umum & Rapi)
    switch-case memang dirancang khusus untuk menggantikan if-else bertingkat yang mengecek satu variabel pilihan menu (misalnya int pilihan). Struktur ini jauh lebih bersih dan mudah dibaca untuk tugas kuliah Algoritma dan Pemrograman.

    #include <stdio.h>

    // Deklarasi 6 fungsi utama
    void inputBarang() { printf("Menjalankan: Input Barang Baru...\n"); }
    void lihatStok()   { printf("Menjalankan: Lihat Daftar Stok...\n"); }
    void transaksi()   { printf("Menjalankan: Proses Transaksi...\n"); }
    void hitungDiskon(){ printf("Menjalankan: Hitung Diskon...\n"); }
    void cetakStruk()  { printf("Menjalankan: Cetak Struk...\n"); }
    void laporan()     { printf("Menjalankan: Laporan Harian...\n"); }

    int main() {
        int menu;

        do {
            printf("\n=== MENU KASIR ===\n");
            printf("1. Input Barang\n");
            printf("2. Lihat Stok\n");
            printf("3. Transaksi\n");
            printf("4. Hitung Diskon\n");
            printf("5. Cetak Struk\n");
            printf("6. Laporan Harian\n");
            printf("0. Keluar\n");
            printf("Pilih menu: ");
            scanf("%d", &menu);

            switch (menu) {
                case 1:
                    inputBarang();
                    break;
                case 2:
                    lihatStok();
                    break;
                case 3:
                    transaksi();
                    break;
                case 4:
                    hitungDiskon();
                    break;
                case 5:
                    cetakStruk();
                    break;
                case 6:
                    laporan();
                    break;
                case 0:
                    printf("Program selesai.\n");
                    break;
                default:
                    printf("Menu tidak tersedia, coba lagi.\n");
            }
        } while (menu != 0);

        return 0;
    }
    
    sehingga saya implementasikan pada kode saya yang berada di int main.
 
