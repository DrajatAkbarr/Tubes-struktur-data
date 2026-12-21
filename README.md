# Tubes Struktur Data - Pemesanan Menu Restoran (MLL-02)

Program konsol C++ untuk mencatat pesanan restoran per meja. Satu pesanan berisi banyak menu, dan satu menu dapat dipesan di banyak pesanan.

## Struktur data
- Parent: Pesanan (nomor pesanan, nomor meja, status bayar), singly linked list
- Child: Menu (kode, nama, kategori, harga), BST dengan key kode menu
- Relasi: list terpisah berisi item pesanan (nomor pesanan, kode menu, jumlah porsi, catatan)

## Fitur
1. Ubah jumlah porsi atau batalkan item dari pesanan
2. Cetak struk beserta total harga dan pajak 10%
3. Hapus menu (ditolak jika masih ada di pesanan yang belum dibayar)
4. Tampilkan menu terlaris berdasarkan total porsi terjual

## Berkas dan pemilik
| Berkas | Isi | Pemilik |
|---|---|---|
| `tubes.h` | Tipe data dan deklarasi fungsi | Drajat |
| `menu_bst.cpp` | BST menu | Drajat |
| `main.cpp` | Menu utama | Drajat |
| `pesanan.cpp` | List pesanan, tambah item, tampil, bayar | Rifaldi |
| `struk.cpp` | Ubah porsi, batal item, cetak struk | Alviano |
| `laporan.cpp` | Hapus menu, menu terlaris | Farrel |

Program baru bisa dikompilasi setelah semua berkas di atas ada. Detail pembagian ada di `PEMBAGIAN_TUGAS.md`.

## Menjalankan di Windows

### 1. Pasang Git dan compiler
- Git: unduh dari https://git-scm.com/download/win lalu pasang dengan pilihan bawaan.
- Compiler g++ (MinGW lewat MSYS2): buka PowerShell lalu jalankan
  ```
  winget install MSYS2.MSYS2
  ```
  Buka "MSYS2 UCRT64" dari Start Menu, lalu jalankan
  ```
  pacman -S --needed mingw-w64-ucrt-x86_64-gcc
  ```
  Tambahkan `C:\msys64\ucrt64\bin` ke PATH (Settings > cari "environment variables" > Path > New), lalu buka PowerShell baru. Cek dengan `g++ --version`.

### 2. Ambil kode
```
git clone https://github.com/DrajatAkbarr/Tubes-struktur-data.git
cd Tubes-struktur-data
```

### 3. Kompilasi dan jalankan
```
g++ -std=c++11 *.cpp -o program.exe
.\program.exe
```
Jika PowerShell tidak mengenali `*.cpp`, tulis berkasnya satu per satu:
```
g++ -std=c++11 main.cpp menu_bst.cpp pesanan.cpp struk.cpp laporan.cpp -o program.exe
```

### Alternatif tanpa terminal
Code::Blocks (versi dengan MinGW) atau Visual Studio: buat proyek konsol kosong, tambahkan semua berkas `.cpp` dan `tubes.h`, lalu Build and Run.

## Menjalankan di macOS dan Linux
```
g++ -std=c++11 *.cpp -o program
./program
```

## Alur kerja Git untuk anggota tim
1. `git pull` sebelum mulai bekerja.
2. Hanya ubah berkas bagian sendiri. Nama dan parameter fungsi di `tubes.h` jangan diubah.
3. Pastikan program dapat dikompilasi.
4. `git add <berkas bagian sendiri>`
5. `git commit -m "Tambah ... (nama)"`
6. `git push`

Jangan commit berkas hasil kompilasi (`program`, `program.exe`) atau gambar. `program` dan `.jpg` sudah diabaikan oleh `.gitignore`.
