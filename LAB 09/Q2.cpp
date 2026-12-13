#include <iostream>
#include <algorithm>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    int height;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
        height = 1;
    }
};

class AVL {
public:
    int heightNode(Node* n) {
        if (n == NULL) {
            return 0;
        }
        return n->height;
    }

    Node* leftRotate(Node* x) {
        Node* y = x->right;
        Node* T2 = y->left;

        y->left = x;
        x->right = T2;

        x->height = max(heightNode(x->left), heightNode(x->right)) + 1;
        y->height = max(heightNode(y->left), heightNode(y->right)) + 1;

        return y;
    }

    Node* insert(Node* root, int key) {
        if (root == NULL) {
            return new Node(key);
        }

        if (key < root->data) {
            root->left = insert(root->left, key);
        } else if (key > root->data) {
            root->right = insert(root->right, key);
        }

        root->height = 1 + max(heightNode(root->left), heightNode(root->right));
        return root;
    }

    void inorder(Node* root) {
        if (root != NULL) {
            inorder(root->left);
            cout << root->data << " ";
            inorder(root->right);
        }
    }
};

int main() {
    AVL tree;
    Node* root = NULL;

    root = tree.insert(root, 50);
    root = tree.insert(root, 30);
    root = tree.insert(root, 70);
    root = tree.insert(root, 20);
    root = tree.insert(root, 40);
    root = tree.insert(root, 60);
    root = tree.insert(root, 80);
    root = tree.insert(root, 55);

    root = tree.leftRotate(root);

    cout << "Inorder traversal after left rotation: ";
    tree.inorder(root);
    cout << endl;

    return 0;
}
