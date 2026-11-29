
#include <iostream>
#include <string>
using namespace std;

struct Node {
    string judul;
    int tahun;
    Node* next;
};

Node* head = nullptr;

// Menambahkan buku ke akhir list
void insertLast(string judul, int tahun) {
    Node* baru = new Node{judul, tahun, nullptr};

    if (head == nullptr) {
        head = baru;
    } else {
        Node* bantu = head;

        while (bantu->next != nullptr) {
            bantu = bantu->next;
        }

        bantu->next = baru;
    }
}

// Menghapus buku terakhir
void deleteLast() {
    if (head == nullptr) {
        return;
    }

    if (head->next == nullptr) {
        delete head;
        head = nullptr;
    } else {
        Node* bantu = head;

        while (bantu->next->next != nullptr) {
            bantu = bantu->next;
        }

        delete bantu->next;
        bantu->next = nullptr;
    }
}

// Menampilkan daftar buku
void tampilkan() {
    Node* bantu = head;

    cout << "Daftar Buku:" << endl;

    while (bantu != nullptr) {
        cout << bantu->judul << " (" << bantu->tahun << ")" << endl;
        bantu = bantu->next;
    }
}

int main() {
    int N, tahun;
    string judul;

    cin >> N;

    for (int i = 0; i < N; i++) {
        cin >> judul >> tahun;
        insertLast(judul, tahun);
    }

    deleteLast();

    tampilkan();

    return 0;
}
