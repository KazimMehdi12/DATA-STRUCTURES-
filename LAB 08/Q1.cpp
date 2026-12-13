#include <iostream>
using namespace std;

class Node {
public:
    int isbn;
    Node* left;
    Node* right;

    Node(int val) {
        isbn = val;
        left = NULL;
        right = NULL;
    }
};

class BST {
public:
    Node* insert(Node* root, int val) {
        if (root == NULL) {
            return new Node(val);
        }

        if (val < root->isbn) {
            root->left = insert(root->left, val);
        } else if (val > root->isbn) {
            root->right = insert(root->right, val);
        }

        return root;
    }

    void inorder(Node* root) {
        if (root == NULL) {
            return;
        }

        inorder(root->left);
        cout << root->isbn << " ";
        inorder(root->right);
    }

    void preorder(Node* root) {
        if (root == NULL) {
            return;
        }

        cout << root->isbn << " ";
        preorder(root->left);
        preorder(root->right);
    }

    void postorder(Node* root) {
        if (root == NULL) {
            return;
        }

        postorder(root->left);
        postorder(root->right);
        cout << root->isbn << " ";
    }
};

int main() {
    BST tree;
    Node* root = NULL;
    int n, val;

    cout << "Enter number of books: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter ISBN: ";
        cin >> val;
        root = tree.insert(root, val);
    }

    cout << "Inorder: ";
    tree.inorder(root);
    cout << endl;

    cout << "Preorder: ";
    tree.preorder(root);
    cout << endl;

    cout << "Postorder: ";
    tree.postorder(root);
    cout << endl;

    return 0;
}
