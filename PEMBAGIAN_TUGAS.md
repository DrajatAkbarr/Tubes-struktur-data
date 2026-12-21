# Tubes Struktur Data - Topik 13: Pemesanan Menu Restoran (MLL-02)

Program konsol C++ (tanpa web/localhost). Compile: `g++ -std=c++11 *.cpp -o program` lalu `./program`

## Struktur data
- Parent: Pesanan (nomor, meja, status bayar) -> singly linked list `ListPesanan`
- Child: Menu (kode, nama, kategori, harga) -> BST dengan key kode menu
- Relasi: `ListRelasi` terpisah (nomor pesanan, kode menu, jumlah porsi, catatan)

## Pembagian

| Anggota | File | Isi |
|---|---|---|
| Drajat Akbar Dzakwan | `tubes.h`, `menu_bst.cpp`, `main.cpp` | Definisi tipe, BST menu (create, insert, search, tampil inorder), menu utama dan integrasi |
| Rifaldi | `pesanan.cpp` | List pesanan (parent), tambah pesanan, tambah item ke relasi, tampil pesanan, bayar pesanan |
| Alviano | `struk.cpp` | Fungsionalitas 1 dan 2: ubah porsi / batalkan item, cetak struk beserta total dan pajak 10% |
| Farrel Assadida | `laporan.cpp` | Fungsionalitas 3 dan 4: hapus menu BST (ditolak jika ada di pesanan belum bayar), menu terlaris |

## Fungsi per anggota
- Drajat: `createTree`, `createNodeMenu`, `insertMenu`, `searchMenu`, `tampilMenu`
- Rifaldi: `createListPesanan`, `createListRelasi`, `findPesanan`, `tambahPesanan`, `tambahItem`, `tampilPesanan`, `bayarPesanan`
- Alviano: `findRelasi`, `ubahPorsi`, `batalItem`, `cetakStruk`
- Farrel: `masihDipakai`, `hapusMenu`, `menuTerlaris`

## Catatan
- Pajak diatur lewat `PAJAK` di `tubes.h` (10%).
- Ubah/batal item hanya bisa pada pesanan yang belum lunas.
- Menu terlaris dihitung dari total porsi di semua relasi pesanan.
- Fitur opsional (split bill, diskon, rekap per kategori) belum dibuat.

---

# Laporan (PDF, dikumpulkan di LMS)

## Laporan Tubes Tahap 1
Jatuh tempo: Senin, 28 Desember 2026, 00:00
Isi: Latar Belakang, Analisis Masalah, Perencanaan Solusi, plus bukti pendampingan hasil diskusi dengan asprak masing-masing.

| Anggota | Bagian |
|---|---|
| Drajat Akbar Dzakwan | Latar Belakang, lalu menggabungkan semua bagian menjadi satu PDF |
| Rifaldi | Analisis Masalah (kebutuhan sistem, entitas, relasi many-to-many pesanan dan menu, aturan bisnis) |
| Alviano | Perencanaan Solusi bagian 1: rancangan struktur data (parent, child, relasi, BST), diagram, algoritma fitur 1 dan 2 |
| Farrel Assadida | Perencanaan Solusi bagian 2: algoritma fitur 3 dan 4, serta bukti pendampingan asprak (screenshot atau foto diskusi) |

## Laporan Tubes Tahap 2 (Final)
Jatuh tempo: Senin, 4 Januari 2027, 13:11
Isi: Deskripsi proyek beserta semua fitur dan struktur data, Tantangan dan Solusi, Kesimpulan dan Rekomendasi, Link Github, Referensi.

| Anggota | Bagian |
|---|---|
| Drajat Akbar Dzakwan | Deskripsi proyek dan struktur data, Link Github (repo dan commit tiap anggota) |
| Rifaldi | Deskripsi fitur pesanan (tambah pesanan, tambah item, tampil, bayar), Referensi |
| Alviano | Tantangan dan Solusi saat pengembangan |
| Farrel Assadida | Kesimpulan dan Rekomendasi, lalu cek akhir format dan penggabungan PDF |

Catatan: tiap anggota juga menjelaskan fitur kodenya sendiri di bagian Deskripsi (Alviano fitur 1-2, Farrel fitur 3-4).
