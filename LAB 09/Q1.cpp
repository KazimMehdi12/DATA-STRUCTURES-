#include <iostream>
#include <algorithm>
using namespace std;

class Node {
public:
    int roll;
    Node* left;
    Node* right;
    int height;

    Node(int val) {
        roll = val;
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

        if (key < root->roll) {
            root->left = insert(root->left, key);
        } else if (key > root->roll) {
            root->right = insert(root->right, key);
        } else {
            return root;
        }

        root->height = 1 + max(getHeight(root->left), getHeight(root->right));
        int balance = getBalance(root);

        if (balance > 1 && key < root->left->roll) {
            return rightRotate(root);
        }

        if (balance < -1 && key > root->right->roll) {
            return leftRotate(root);
        }

        if (balance > 1 && key > root->left->roll) {
            root->left = leftRotate(root->left);
            return rightRotate(root);
        }

        if (balance < -1 && key < root->right->roll) {
            root->right = rightRotate(root->right);
            return leftRotate(root);
        }

        return root;
    }

    Node* minValue(Node* node) {
        Node* current = node;

        while (current->left != NULL) {
            current = current->left;
        }

        return current;
    }

    Node* deleteNode(Node* root, int key) {
        if (root == NULL) {
            return root;
        }

        if (key < root->roll) {
            root->left = deleteNode(root->left, key);
        } else if (key > root->roll) {
            root->right = deleteNode(root->right, key);
        } else {
            if (root->left == NULL || root->right == NULL) {
                Node* temp = root->left ? root->left : root->right;

                if (temp == NULL) {
                    temp = root;
                    root = NULL;
                } else {
                    *root = *temp;
                }

                delete temp;
            } else {
                Node* temp = minValue(root->right);
                root->roll = temp->roll;
                root->right = deleteNode(root->right, temp->roll);
            }
        }

        if (root == NULL) {
            return root;
        }

        root->height = 1 + max(getHeight(root->left), getHeight(root->right));
        int balance = getBalance(root);

        if (balance > 1 && getBalance(root->left) >= 0) {
            return rightRotate(root);
        }

        if (balance > 1 && getBalance(root->left) < 0) {
            root->left = leftRotate(root->left);
            return rightRotate(root);
        }

        if (balance < -1 && getBalance(root->right) <= 0) {
            return leftRotate(root);
        }

        if (balance < -1 && getBalance(root->right) > 0) {
            root->right = rightRotate(root->right);
            return leftRotate(root);
        }

        return root;
    }

    void inorder(Node* root) {
        if (root != NULL) {
            inorder(root->left);
            cout << root->roll << " ";
            inorder(root->right);
        }
    }
};

int main() {
    AVL tree;
    Node* root = NULL;

    root = tree.insert(root, 10);
    root = tree.insert(root, 20);
    root = tree.insert(root, 30);
    root = tree.insert(root, 40);
    root = tree.insert(root, 50);
    root = tree.insert(root, 15);

    cout << "Inorder traversal after insertion: ";
    tree.inorder(root);
    cout << endl;

    cout << "Deleting 20..." << endl;
    root = tree.deleteNode(root, 20);

    cout << "Inorder traversal after deletion: ";
    tree.inorder(root);
    cout << endl;

    return 0;
}
