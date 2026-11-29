
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = nullptr;

// Menambahkan data ke akhir list
void insertLast(int nilai) {
    Node* baru = new Node{nilai, nullptr};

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

// Menghitung jumlah seluruh elemen
int hitungSum() {
    int sum = 0;
    Node* bantu = head;

    while (bantu != nullptr) {
        sum += bantu->data;
        bantu = bantu->next;
    }

    return sum;
}

int main() {
    int N, angka;

    cin >> N;

    for (int i = 0; i < N; i++) {
        cin >> angka;
        insertLast(angka);
    }

    cout << hitungSum() << endl;

    return 0;
}
