
#include <iostream>
#include "Singlylist.h"
using namespace std;

// Membuat list kosong
void CreateList(List &L) {
    L.First = nullptr;
}

// Membuat node baru
address alokasi(infotype x) {
    address P = new ElmList;
    P->info = x;
    P->next = nullptr;
    return P;
}

// Menghapus node
void dealokasi(address &P) {
    delete P;
    P = nullptr;
}

// Menampilkan isi list
void printInfo(List L) {
    address P = L.First;

    while (P != nullptr) {
        cout << P->info << " ";
        P = P->next;
    }

    cout << endl;
}

// Menambahkan node di awal list
void insertFirst(List &L, address P) {
    P->next = L.First;
    L.First = P;
}

// Mencari data dalam list
address findElm(List L, infotype x) {
    address P = L.First;

    while (P != nullptr) {
        if (P->info == x) {
            return P;
        }
        P = P->next;
    }

    return nullptr;
}

// Menghitung jumlah seluruh elemen
int totalInfo(List L) {
    int total = 0;
    address P = L.First;

    while (P != nullptr) {
        total += P->info;
        P = P->next;
    }

    return total;
}

address findElm(List L, infotype x) {
    address P = L.First;

    while (P != nullptr) {
        if (P->info == x) {
            return P;
        }

        P = P->next;
    }

    return nullptr;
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