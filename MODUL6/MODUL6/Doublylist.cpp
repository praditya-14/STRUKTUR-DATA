#include "Doublylist.h"

// Membuat list kosong
void CreateList(List &L) {
    L.First = NULL;
    L.Last = NULL;
}

// Membuat elemen baru berisi x
address alokasi(infotype x) {
    address P = new ElmList;
    P->info = x;
    P->next = NULL;
    P->prev = NULL;
    return P;
}

// Menghapus elemen dari memori
void dealokasi(address &P) {
    delete P;
    P = NULL;
}

// Mencetak isi list dari Last ke First (sesuai contoh output)
void printInfo(List L) {
    cout << "\nDATA LIST 1\n\n";
    address P = L.Last;
    while (P != NULL) {
        cout << "no polisi : " << P->info.nopol << endl;
        cout << "warna     : " << P->info.warna << endl;
        cout << "tahun     : " << P->info.thnBuat << endl;
        P = P->prev;
    }
}

// Menyisipkan elemen P di akhir list
void insertLast(List &L, address P) {
    if (L.First == NULL) {          // list kosong
        L.First = P;
        L.Last = P;
    } else {
        P->prev = L.Last;
        L.Last->next = P;
        L.Last = P;
    }
}

// Mencari elemen berdasarkan nomor polisi, return NULL jika tidak ada
address findElm(List L, infotype x) {
    address P = L.First;
    while (P != NULL) {
        if (P->info.nopol == x.nopol) {
            return P;
        }
        P = P->next;
    }
    return NULL;
}

// Menghapus elemen pertama
void deleteFirst(List &L, address &P) {
    P = L.First;
    if (L.First == L.Last) {        // hanya 1 elemen
        L.First = NULL;
        L.Last = NULL;
    } else {
        L.First = P->next;
        L.First->prev = NULL;
        P->next = NULL;
    }
}

// Menghapus elemen terakhir
void deleteLast(List &L, address &P) {
    P = L.Last;
    if (L.First == L.Last) {        // hanya 1 elemen
        L.First = NULL;
        L.Last = NULL;
    } else {
        L.Last = P->prev;
        L.Last->next = NULL;
        P->prev = NULL;
    }
}

// Menghapus elemen setelah Prec (P = elemen yang dihapus)
void deleteAfter(address Prec, address &P) {
    P = Prec->next;
    Prec->next = P->next;
    P->next->prev = Prec;
    P->next = NULL;
    P->prev = NULL;
}
