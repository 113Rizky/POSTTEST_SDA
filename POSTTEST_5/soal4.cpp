#include <iostream>
using namespace std;

// Struktur Node untuk Binary Tree
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

// Fungsi insert untuk membangun tree
Node* insert(Node* root, int val) {
    if (root == nullptr) {
        return new Node(val);
    }
    if (val < root->data) {
        root->left = insert(root->left, val);
    } else if (val > root->data) {
        root->right = insert(root->right, val);
    }
    return root;
}

void postOrderTraversal(Node* root) {
    if (root == nullptr) {
        return;
    }
    // 1. Kunjungi subtree kiri terlebih dahulu
    postOrderTraversal(root->left);

    // 2. Setelah selesai, kunjungi subtree kanan
    postOrderTraversal(root->right);

    // 3. Terakhir, cetak data dari node saat ini (root)
    cout << root->data << " ";
}

int main() {
    Node* root = nullptr;
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);
    cout << "Post-order traversal dari tree adalah: ";
    postOrderTraversal(root); 
    cout << endl;

    return 0;
}
