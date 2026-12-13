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
    int getHeight(Node* n) {
        if (n == NULL) {
            return 0;
        }
        return n->height;
    }

    int getBalance(Node* n) {
        if (n == NULL) {
            return 0;
        }
        return getHeight(n->left) - getHeight(n->right);
    }

    Node* rightRotate(Node* y) {
        Node* x = y->left;
        Node* T2 = x->right;

        x->right = y;
        y->left = T2;

        y->height = max(getHeight(y->left), getHeight(y->right)) + 1;
        x->height = max(getHeight(x->left), getHeight(x->right)) + 1;

        return x;
    }

    Node* leftRotate(Node* x) {
        Node* y = x->right;
        Node* T2 = y->left;

        y->left = x;
        x->right = T2;

        x->height = max(getHeight(x->left), getHeight(x->right)) + 1;
        y->height = max(getHeight(y->left), getHeight(y->right)) + 1;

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
        } else {
            return root;
        }

        root->height = 1 + max(getHeight(root->left), getHeight(root->right));
        int balance = getBalance(root);

        if (balance > 1 && key < root->left->data) {
            return rightRotate(root);
        }

        if (balance < -1 && key > root->right->data) {
            return leftRotate(root);
        }

        if (balance > 1 && key > root->left->data) {
            root->left = leftRotate(root->left);
            return rightRotate(root);
        }

        if (balance < -1 && key < root->right->data) {
            root->right = rightRotate(root->right);
            return leftRotate(root);
        }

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

    root = tree.insert(root, 10);
    root = tree.insert(root, 5);
    root = tree.insert(root, 15);
    root = tree.insert(root, 3);
    root = tree.insert(root, 7);
    root = tree.insert(root, 12);

    cout << "Final balanced AVL Tree (Inorder): ";
    tree.inorder(root);
    cout << endl;

    return 0;
}
