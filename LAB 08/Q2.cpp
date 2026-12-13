#include <iostream>
#include <stack>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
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

        if (val < root->data) {
            root->left = insert(root->left, val);
        } else if (val > root->data) {
            root->right = insert(root->right, val);
        }

        return root;
    }

    void inorder(Node* root) {
        stack<Node*> s;
        Node* curr = root;

        while (curr != NULL || !s.empty()) {
            while (curr != NULL) {
                s.push(curr);
                curr = curr->left;
            }

            curr = s.top();
            s.pop();
            cout << curr->data << " ";
            curr = curr->right;
        }
    }

    void preorder(Node* root) {
        if (root == NULL) {
            return;
        }

        stack<Node*> s;
        s.push(root);

        while (!s.empty()) {
            Node* curr = s.top();
            s.pop();

            cout << curr->data << " ";

            if (curr->right) {
                s.push(curr->right);
            }

            if (curr->left) {
                s.push(curr->left);
            }
        }
    }

    void postorder(Node* root) {
        if (root == NULL) {
            return;
        }

        stack<Node*> s;
        Node* curr = root;
        Node* lastVisited = NULL;

        while (curr != NULL || !s.empty()) {
            if (curr != NULL) {
                s.push(curr);
                curr = curr->left;
            } else {
                Node* peek = s.top();

                if (peek->right != NULL && lastVisited != peek->right) {
                    curr = peek->right;
                } else {
                    cout << peek->data << " ";
                    lastVisited = peek;
                    s.pop();
                }
            }
        }
    }
};

int main() {
    BST tree;
    Node* root = NULL;
    int n, val;

    cout << "Enter number of customers: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter customer ID: ";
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
