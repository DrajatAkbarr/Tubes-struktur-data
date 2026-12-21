#ifndef TUBES_H
#define TUBES_H

#include <iostream>
#include <string>
using namespace std;

#define Nil NULL
#define PAJAK 10

struct Menu {
    string kode;
    string nama;
    string kategori;
    int harga;
};

typedef struct NodeMenu *adrMenu;
struct NodeMenu {
    Menu info;
    adrMenu left;
    adrMenu right;
};

struct Pesanan {
    int nomor;
    int meja;
    bool lunas;
};

typedef struct ElmPesanan *adrPesanan;
struct ElmPesanan {
    Pesanan info;
    adrPesanan next;
};

struct ListPesanan {
    adrPesanan first;
};

struct Relasi {
    int nomor;
    string kode;
    int porsi;
    string catatan;
};

typedef struct ElmRelasi *adrRelasi;
struct ElmRelasi {
    Relasi info;
    adrRelasi next;
};

struct ListRelasi {
    adrRelasi first;
};

void createTree(adrMenu &root);
adrMenu createNodeMenu(Menu m);
void insertMenu(adrMenu &root, adrMenu p);
adrMenu searchMenu(adrMenu root, string kode);
void tampilMenu(adrMenu root);

void createListPesanan(ListPesanan &L);
void createListRelasi(ListRelasi &R);
bool tambahPesanan(ListPesanan &L, int nomor, int meja);
adrPesanan findPesanan(ListPesanan L, int nomor);
bool tambahItem(ListRelasi &R, int nomor, string kode, int porsi, string catatan);
void tampilPesanan(ListPesanan L, ListRelasi R, adrMenu root);
bool bayarPesanan(ListPesanan &L, int nomor);

adrRelasi findRelasi(ListRelasi R, int nomor, string kode);
bool ubahPorsi(ListPesanan L, ListRelasi &R, int nomor, string kode, int porsiBaru);
bool batalItem(ListPesanan L, ListRelasi &R, int nomor, string kode);
void cetakStruk(ListPesanan L, ListRelasi R, adrMenu root, int nomor);

bool masihDipakai(ListPesanan L, ListRelasi R, string kode);
bool hapusMenu(adrMenu &root, ListPesanan L, ListRelasi R, string kode);
void menuTerlaris(adrMenu root, ListRelasi R);

#endif
