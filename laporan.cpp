#include "tubes.h"

bool masihDipakai(ListPesanan L, ListRelasi R, string kode) {
    adrRelasi q = R.first;
while (q != Nil) {
        if (q-> info.kode == kode) {
            adrPesanan p = findPesanan(L, q->info.nomor):
            if (p != Nil && !p->info.lunas) {
                return true;
            }
            q = q->next;
        }
        return false;
    }
}

static adrMenu findMin(adrMenu node) {
    while (node != Nil && node -> left != Nil) {
        node = node -> left;
    }
    return node;
}

static adrMenu hapusNodeBST(adrMenu root, string kode) {
    if (root == Nil) {
        return Nil;
    }

    if (kode < root->info.kode) {
        root->left = hapusNodeBST(root->left, kode);
    } else if (kode > root->info.kode) {
        root->right = hapusNodeBST(root->right, kode);
    } else {
        if (root->left == Nil) {
            adrMenu temp = root->right;
            delete root;
            return temp;
        } else if (root->right == Nil) {
            adrMenu temp = root->left;
            delete root;
            return temp;
        }

        adrMenu succ = findMin(root->right);
        root->info = succ->info;
        root->right = hapusNodeBST(root->right, succ->info.kode);
    }
    return root;
}

bool hapusMenu(adrMenu &root, ListPesanan L, ListRelasi R, string kode) {
    if (searchMenu(root, kode) == Nil) {
        cout << "menu dengan kode " << kode << " tidak ditemukan" << endl;
        return false;
    }
    if(masihDipakai(L, R, kode)) {
        cout << "menu tidak dapat dihapus karena masih ada di pesanan yang belum lunas" << endl;
        return false;
    }
    root = hapusNodeBST(root, kode);
    return true;
}

static int hitungTotalPorsi(ListRelasi R, string kode) {
    int total = 0;
    adrRelasi q = R.first;
    while (q != Nil) {
        if (q->info.kode == kode) {
            total += q ->info.porsi;
        }
        q = q->next;
    }
    return total;
}

static void cariTerlaris(adrMenu root, ListRelasi R, adrMenu &terlaris, int &maxPorsi) {
    if (root == Nil) {
        return;
    }

    int total = hitungTotalPorsi(R, root->info.kode);
    if (total > maxPorsi) {
        maxPorsi = total;
        terlaris = root;
    }

    cariTerlaris(root->left, R, terlaris, maxPorsi);
    cariTerlaris(root->right, R, terlaris, maxPorsi);
}

void menuTerlaris(adrMenu root, ListRelasi R) {
    if (root == Nil) {
        cout << "daftar menu kosong" << endl;
        return;
    }

    adrMenu terlaris = Nil;
    int maxPorsi = 0;
    cariTerlaris(root, R, terlaris, maxPorsi);

    if (terlaris == Nil || maxPorsi == 0) {
        cout << "belum ada menu yang terjual" << endl;
    } else {
        cout << "=== MENU TERLARIS ===" << endl;
        cout << "Kode: " << terlaris->info.kode << endl;
        cout << "Nama: " << terlaris->info.nama << endl;
        cout << "Kategori: " << terlaris->info.kategori << endl;
        cout << "Harga: " << terlaris->info.harga << endl;
        cout << "Terjual: " << maxPorsi << " porsi" << endl;
    }
}