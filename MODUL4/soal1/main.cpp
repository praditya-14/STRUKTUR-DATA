
#include <iostream>
#include <string>
using namespace std;

struct Node {
    string nama;
    Node* next;
};

Node* head = nullptr;
Node* tail = nullptr;

void insertLast(string nama) {
    Node* baru = new Node{nama, nullptr};

    if (head == nullptr) {
        head = tail = baru;
    } else {
        tail->next = baru;
        tail = baru;
    }

    cout << "Antrean: ";
    Node* bantu = head;

    while (bantu != nullptr) {
        cout << bantu->nama;
        if (bantu->next != nullptr)
            cout << " -> ";
        bantu = bantu->next;
    }
    cout << endl;
}

void deleteFirst() {
    if (head == nullptr)
        return;

    cout << "Melayani: " << head->nama << endl;

    Node* hapus = head;
    head = head->next;

    if (head == nullptr)
        tail = nullptr;

    delete hapus;

    cout << "Antrean: ";

    if (head == nullptr) {
        cout << "Kosong";
    } else {
        Node* bantu = head;
        while (bantu != nullptr) {
            cout << bantu->nama;
            if (bantu->next != nullptr)
                cout << " -> ";
            bantu = bantu->next;
        }
    }
    cout << endl;
}

int main() {
    int pilihan;
    string nama;

    do {
        cin >> pilihan;

        if (pilihan == 1) {
            cin >> ws;
            getline(cin, nama);
            insertLast(nama);
        }
        else if (pilihan == 2) {
            deleteFirst();
        }

    } while (pilihan != 3);

    return 0;
}
