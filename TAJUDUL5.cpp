#include <iostream>
using namespace std;

// Struktur node
struct Node {
    int key;
    Node* left;
    Node* right;
    Node(int k) : key(k), left(nullptr), right(nullptr) {}
};

// Fungsi untuk menambahkan node ke dalam BST
Node* insertNode(Node* root, int key) {
    if (!root) return new Node(key);
    if (key < root->key)
        root->left = insertNode(root->left, key);
    else if (key > root->key)
        root->right = insertNode(root->right, key);
    return root;
}

// Fungsi untuk menampilkan isi BST secara inorder (terurut)
void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->key << " ";
    inorder(root->right);
}

// Fungsi untuk menghitung jumlah nilai (sum semua node)
long long sumNodes(Node* root) {
    if (!root) return 0; // basis rekursi
    return root->key + sumNodes(root->left) + sumNodes(root->right);
}

// Fungsi untuk menghitung jumlah node (data)
int countNodes(Node* root) {
    if (!root) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

int main() {
    Node* root = nullptr;
    int pilih, nilai;

    do {
        cout << "\n=== PROGRAM JUMLAH NILAI BST ===\n";
        cout << "1. Tambah Nilai\n";
        cout << "2. Tampilkan Data (Inorder)\n";
        cout << "3. Hitung Jumlah Nilai\n";
        cout << "4. Hitung Jumlah Data\n";
        cout << "5. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch (pilih) {
            case 1:
                cout << "Masukkan nilai: ";
                cin >> nilai;
                root = insertNode(root, nilai);
                break;
            case 2:
                cout << "Data (Inorder): ";
                inorder(root);
                cout << "\n";
                break;
            case 3:
                cout << "Jumlah seluruh nilai: " << sumNodes(root) << "\n";
                break;
            case 4:
                cout << "Jumlah data (node): " << countNodes(root) << "\n";
                break;
            case 5:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }
    } while (pilih != 5);

    return 0;
}
