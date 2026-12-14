#include "circularlist.h"

// Mengembalikan elemen terakhir (yang next-nya menunjuk ke First)
static address lastElm(List L) {
    address Q = L.First;
    while (Q != Nil && Q->next != L.First) {
        Q = Q->next;
    }
    return Q;
}

void createList(List &L) {
    L.First = Nil;
}

address alokasi(infotype x) {
    address P = new ElmList;
    P->info = x;
    P->next = Nil;
    return P;
}

void dealokasi(address &P) {
    delete P;
    P = Nil;
}

void insertFirst(List &L, address P) {
    if (L.First == Nil) {
        P->next = P;
    } else {
        address Q = lastElm(L);
        P->next = L.First;
        Q->next = P;
    }
    L.First = P;
}

void insertAfter(List &L, address Prec, address P) {
    if (Prec != Nil) {
        P->next = Prec->next;
        Prec->next = P;
    }
}

void insertLast(List &L, address P) {
    if (L.First == Nil) {
        insertFirst(L, P);
    } else {
        insertAfter(L, lastElm(L), P);
    }
}

void deleteFirst(List &L, address &P) {
    P = L.First;
    if (P == Nil) {
        return;
    }
    if (P->next == P) {
        L.First = Nil;
    } else {
        address Q = lastElm(L);
        L.First = P->next;
        Q->next = L.First;
    }
    P->next = Nil;
}

void deleteAfter(List &L, address Prec, address &P) {
    P = Nil;
    if (L.First == Nil || Prec == Nil) {
        return;
    }
    if (Prec->next == L.First) {
        deleteFirst(L, P);
    } else {
        P = Prec->next;
        Prec->next = P->next;
        P->next = Nil;
    }
}

void deleteLast(List &L, address &P) {
    P = Nil;
    if (L.First == Nil) {
        return;
    }
    if (L.First->next == L.First) {
        deleteFirst(L, P);
    } else {
        address Q = L.First;
        while (Q->next->next != L.First) {
            Q = Q->next;
        }
        deleteAfter(L, Q, P);
    }
}

address findElm(List L, infotype x) {
    address P = L.First;
    if (P != Nil) {
        do {
            if (P->info.nim == x.nim) {
                return P;
            }
            P = P->next;
        } while (P != L.First);
    }
    return Nil;
}

void printInfo(List L) {
    address P = L.First;
    if (P == Nil) {
        cout << "List kosong" << endl;
        return;
    }
    do {
        cout << "Nama : " << P->info.nama << endl;
        cout << "NIM  : " << P->info.nim << endl;
        cout << "L/P  : " << P->info.jenis_kelamin << endl;
        cout << "IPK  : " << P->info.ipk << endl;
        cout << endl;
        P = P->next;
    } while (P != L.First);
}