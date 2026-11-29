#include <iostream>
#include "bstree.h"

using namespace std;

// Membuat node baru
address alokasi(infotype x) {
    address baru = new Node;

    baru->info = x;
    baru->left = NULL;
    baru->right = NULL;

    return baru;
}

// Memasukkan data ke BST
void insertNode(address &root, infotype x) {
    if (root == NULL) {
        root = alokasi(x);
    }
    else if (x < root->info) {
        insertNode(root->left, x);
    }
    else if (x > root->info) {
        insertNode(root->right, x);
    }
}

// Mencari data dalam BST
address findNode(infotype x, address root) {
    if (root == NULL || root->info == x) {
        return root;
    }

    if (x < root->info) {
        return findNode(x, root->left);
    }
    else {
        return findNode(x, root->right);
    }
}

// Menampilkan data secara InOrder
void printInorder(address root) {
    if (root != NULL) {
        printInorder(root->left);
        cout << root->info << " - ";
        printInorder(root->right);
    }
}

// Menghitung jumlah node
int hitungJumlahNode(address root) {
    if (root == NULL) {
        return 0;
    }

    return 1 + hitungJumlahNode(root->left)
             + hitungJumlahNode(root->right);
}

// Menghitung total informasi
int hitungTotalInfo(address root, int start) {
    if (root == NULL) {
        return start;
    }

    start = start + root->info;

    start = hitungTotalInfo(root->left, start);
    start = hitungTotalInfo(root->right, start);

    return start;
}

// Menghitung kedalaman maksimal
int hitungKedalaman(address root, int start) {
    if (root == NULL) {
        return start;
    }

    int kiri = hitungKedalaman(root->left, start + 1);
    int kanan = hitungKedalaman(root->right, start + 1);

    if (kiri > kanan) {
        return kiri;
    } else {
        return kanan;
    }
}

void printPreOrder(address root) {
    if (root != NULL) {
        cout << root->info << " - ";
        printPreOrder(root->left);
        printPreOrder(root->right);
    }
}

void printPostOrder(address root) {
    if (root != NULL) {
        printPostOrder(root->left);
        printPostOrder(root->right);
        cout << root->info << " - ";
    }
}