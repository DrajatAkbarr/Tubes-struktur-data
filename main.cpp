#include "tubes.h"

void isiAwal(adrMenu &root, ListPesanan &LP, ListRelasi &LR) {
    Menu data[] = {
        {"M01", "Nasi Goreng Kampung", "Nasi & Mie", 28000},
        {"M02", "Sate Ayam Madura", "Sate & Bakar", 35000},
        {"M03", "Rendang Sapi Minang", "Lauk Pauk", 58000},
        {"M04", "Soto Betawi", "Sup & Kuah", 36000},
        {"M05", "Es Cendol Dawet", "Minuman", 16000},
        {"M06", "Es Teh Lemon Mint", "Minuman", 15000}
    };
    for (int i = 0; i < 6; i++) {
        insertMenu(root, createNodeMenu(data[i]));
    }
    tambahPesanan(LP, 1, 3);
    tambahItem(LR, 1, "M01", 2, "pedas");
    tambahItem(LR, 1, "M05", 2, "");
    tambahPesanan(LP, 2, 5);
    tambahItem(LR, 2, "M02", 3, "");
    tambahItem(LR, 2, "M06", 1, "tanpa es");
}

int main() {
    adrMenu root;
    ListPesanan LP;
    ListRelasi LR;
    createTree(root);
    createListPesanan(LP);
    createListRelasi(LR);
    isiAwal(root, LP, LR);

    int pilih = -1;
    while (pilih != 0) {
        cout << endl << "===== RESTORAN =====" << endl;
        cout << "1. tampil daftar menu" << endl;
        cout << "2. tambah menu" << endl;
        cout << "3. buat pesanan" << endl;
        cout << "4. tambah item ke pesanan" << endl;
        cout << "5. tampil pesanan" << endl;
        cout << "6. ubah porsi item" << endl;
        cout << "7. batalkan item" << endl;
        cout << "8. cetak struk" << endl;
        cout << "9. bayar pesanan" << endl;
        cout << "10. hapus menu" << endl;
        cout << "11. menu terlaris" << endl;
        cout << "0. keluar" << endl;
        cout << "pilih: ";
        cin >> pilih;

        int nomor, meja, porsi, harga;
        string kode, nama, kategori, catatan;

        if (pilih == 1) {
            tampilMenu(root);
        } else if (pilih == 2) {
            cout << "kode: ";
            cin >> kode;
            cin.ignore();
            cout << "nama: ";
            getline(cin, nama);
            cout << "kategori: ";
            getline(cin, kategori);
            cout << "harga: ";
            cin >> harga;
            Menu m = {kode, nama, kategori, harga};
            insertMenu(root, createNodeMenu(m));
        } else if (pilih == 3) {
            cout << "nomor pesanan: ";
            cin >> nomor;
            cout << "nomor meja: ";
            cin >> meja;
            if (!tambahPesanan(LP, nomor, meja)) {
                cout << "nomor pesanan sudah ada" << endl;
            }
        } else if (pilih == 4) {
            cout << "nomor pesanan: ";
            cin >> nomor;
            cout << "kode menu: ";
            cin >> kode;
            cout << "jumlah porsi: ";
            cin >> porsi;
            cin.ignore();
            cout << "catatan: ";
            getline(cin, catatan);
            adrPesanan p = findPesanan(LP, nomor);
            if (p == Nil || p->info.lunas) {
                cout << "pesanan tidak ada atau sudah lunas" << endl;
            } else if (searchMenu(root, kode) == Nil || porsi <= 0) {
                cout << "menu tidak ada atau porsi tidak valid" << endl;
            } else {
                tambahItem(LR, nomor, kode, porsi, catatan);
            }
        } else if (pilih == 5) {
            tampilPesanan(LP, LR, root);
        } else if (pilih == 6) {
            cout << "nomor pesanan: ";
            cin >> nomor;
            cout << "kode menu: ";
            cin >> kode;
            cout << "porsi baru: ";
            cin >> porsi;
            if (!ubahPorsi(LP, LR, nomor, kode, porsi)) {
                cout << "gagal mengubah porsi" << endl;
            }
        } else if (pilih == 7) {
            cout << "nomor pesanan: ";
            cin >> nomor;
            cout << "kode menu: ";
            cin >> kode;
            if (!batalItem(LP, LR, nomor, kode)) {
                cout << "gagal membatalkan item" << endl;
            }
        } else if (pilih == 8) {
            cout << "nomor pesanan: ";
            cin >> nomor;
            cetakStruk(LP, LR, root, nomor);
        } else if (pilih == 9) {
            cout << "nomor pesanan: ";
            cin >> nomor;
            if (!bayarPesanan(LP, nomor)) {
                cout << "gagal bayar" << endl;
            }
        } else if (pilih == 10) {
            cout << "kode menu: ";
            cin >> kode;
            if (hapusMenu(root, LP, LR, kode)) {
                cout << "menu dihapus" << endl;
            }
        } else if (pilih == 11) {
            menuTerlaris(root, LR);
        }
    }
    return 0;
}
