#include "tubes.h"

void createTree(adrMenu &root) {
    root = Nil;
}

adrMenu createNodeMenu(Menu m) {
    adrMenu p = new NodeMenu;
    p->info = m;
    p->left = Nil;
    p->right = Nil;
    return p;
}

void insertMenu(adrMenu &root, adrMenu p) {
    if (root == Nil) {
        root = p;
    } else if (p->info.kode < root->info.kode) {
        insertMenu(root->left, p);
    } else if (p->info.kode > root->info.kode) {
        insertMenu(root->right, p);
    } else {
        cout << "kode menu " << p->info.kode << " sudah ada" << endl;
        delete p;
    }
}

adrMenu searchMenu(adrMenu root, string kode) {
    if (root == Nil || root->info.kode == kode) {
        return root;
    }
    if (kode < root->info.kode) {
        return searchMenu(root->left, kode);
    }
    return searchMenu(root->right, kode);
}

void tampilMenu(adrMenu root) {
    if (root != Nil) {
        tampilMenu(root->left);
        cout << root->info.kode << " | " << root->info.nama << " | "
             << root->info.kategori << " | Rp" << root->info.harga << endl;
        tampilMenu(root->right);
    }
}
