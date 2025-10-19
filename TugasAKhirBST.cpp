#include <iostream>
using namespace std;

struct Node {
    int nilai;
    Node* kiri;
    Node* kanan;
};

Node* buatNode(int nilai) {
    Node* nodeBaru = new Node();
    nodeBaru->nilai = nilai;
    nodeBaru->kiri = nullptr;
    nodeBaru->kanan = nullptr;
    return nodeBaru;
}

Node* insert(Node* root, int nilai) {
    if (root == nullptr) {
        return buatNode(nilai);
    }

    if (nilai < root->nilai) {
        root->kiri = insert(root->kiri, nilai);
    } else if (nilai > root->nilai) {
        root->kanan = insert(root->kanan, nilai);
    }

    return root;
}

void inorder(Node* root) {
    if (root != nullptr) {
        inorder(root->kiri);
        cout << root->nilai << " ";
        inorder(root->kanan);
    }
}

bool cari(Node* root, int nilai) {
    if (root == nullptr) {
        return false;
    }
    if (root->nilai == nilai) {
        return true;
    } else if (nilai < root->nilai) {
        return cari(root->kiri, nilai);
    } else {
        return cari(root->kanan, nilai);
    }
}

int main() {
    Node* root = nullptr;
    int pilihan, nilai;

    do {
        cout << "\n=== PROGRAM BST NILAI MAHASISWA ===\n";
        cout << "1. Tambah nilai\n";
        cout << "2. Tampilkan semua nilai (inorder)\n";
        cout << "3. Cari nilai\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
        case 1:
            cout << "Masukkan nilai: ";
            cin >> nilai;
            root = insert(root, nilai);
            cout << "Nilai berhasil ditambahkan!\n";
            break;

        case 2:
            cout << "Nilai mahasiswa (urutan menaik): ";
            inorder(root);
            cout << endl;
            break;

        case 3:
            cout << "Masukkan nilai yang dicari: ";
            cin >> nilai;
            if (cari(root, nilai))
                cout << "Nilai ditemukan!\n";
            else
                cout << "Nilai tidak ditemukan.\n";
            break;

        case 4:
            cout << "Terima kasih!\n";
            break;

        default:
            cout << "Pilihan tidak valid.\n";
        }

    } while (pilihan != 4);

    return 0;
}
