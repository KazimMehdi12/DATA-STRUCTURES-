#include <iostream>
using namespace std;

class Node {
public:
    int id;
    int quantity;
    Node* left;
    Node* right;

    Node(int i, int q) {
        id = i;
        quantity = q;
        left = NULL;
        right = NULL;
    }
};

class BST {
public:
    Node* insert(Node* root, int id, int qty) {
        if (root == NULL) {
            return new Node(id, qty);
        }

        if (id < root->id) {
            root->left = insert(root->left, id, qty);
        } else if (id > root->id) {
            root->right = insert(root->right, id, qty);
        } else {
            root->quantity += qty;
        }

        return root;
    }

    Node* search(Node* root, int id) {
        if (root == NULL || root->id == id) {
            return root;
        }

        if (id < root->id) {
            return search(root->left, id);
        }

        return search(root->right, id);
    }

    void updateQuantity(Node* root, int id, int qty) {
        Node* product = search(root, id);

        if (product != NULL) {
            product->quantity = qty;
            cout << "Updated Data of ID " << id << endl;
        }
    }

    void inorder(Node* root) {
        if (root != NULL) {
            inorder(root->left);
            cout << "ID: " << root->id
                 << ", Quantity: " << root->quantity << endl;
            inorder(root->right);
        }
    }

    void findMaxQuantity(Node* root, int& maxID, int& maxQty) {
        if (root == NULL) {
            return;
        }

        if (root->quantity > maxQty) {
            maxQty = root->quantity;
            maxID = root->id;
        }

        findMaxQuantity(root->left, maxID, maxQty);
        findMaxQuantity(root->right, maxID, maxQty);
    }
};

int main() {
    BST tree;
    Node* root = NULL;

    root = tree.insert(root, 1001, 10);
    root = tree.insert(root, 2002, 20);
    root = tree.insert(root, 3003, 30);

    tree.inorder(root);
    cout << endl;

    tree.updateQuantity(root, 2002, 25);
    tree.inorder(root);
    cout << endl;

    int maxID = -1;
    int maxQty = -1;
    tree.findMaxQuantity(root, maxID, maxQty);

    cout << "Product with highest quantity: ID: "
         << maxID << " Quantity=" << maxQty << endl;
    cout << endl;

    int id = 3003;
    cout << "Search For quantity according to ID: " << id << endl;

    Node* result = tree.search(root, id);
    if (result != NULL) {
        cout << result->quantity << endl;
    }

    return 0;
}
