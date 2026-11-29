
#include <iostream>
#include "Singlylist.h"
using namespace std;

int main() {
    List L;
    address P1, P2, P3, P4, P5;

    CreateList(L);

    P1 = alokasi(2);
    insertFirst(L, P1);

    P2 = alokasi(0);
    insertFirst(L, P2);

    P3 = alokasi(8);
    insertFirst(L, P3);

    P4 = alokasi(12);
    insertFirst(L, P4);

    P5 = alokasi(9);
    insertFirst(L, P5);

    // Menampilkan isi list
    printInfo(L);

    // Mencari angka 8
    if (findElm(L, 8) != nullptr) {
        cout << "8 ditemukan dalam list" << endl;
    } else {
        cout << "8 tidak ditemukan dalam list" << endl;
    }

    // Menghitung jumlah seluruh elemen
    cout << "Total info dari kelima elemen adalah "
         << totalInfo(L) << endl;

         if (findElm(L, 8) != nullptr) {
    cout << "8 ditemukan dalam list" << endl;
} else {
    cout << "8 tidak ditemukan dalam list" << endl;
}
    return 0;
}
int totalInfo(List L) {
    int total = 0;
    address P = L.First;

    while (P != nullptr) {
        total += P->info;
        P = P->next;
    }

    return total;
}