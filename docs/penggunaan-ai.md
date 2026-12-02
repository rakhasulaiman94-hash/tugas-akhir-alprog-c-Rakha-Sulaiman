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

3. 

 
