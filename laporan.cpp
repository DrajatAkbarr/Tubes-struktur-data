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