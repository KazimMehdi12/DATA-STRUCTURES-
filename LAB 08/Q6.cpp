#include <iostream>
#include <queue>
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

class CompleteBinaryTree {
public:
    Node* insert(Node* root, int val) {
        if (root == NULL) {
            return new Node(val);
        }

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {
            Node* temp = q.front();
            q.pop();

            if (temp->left == NULL) {
                temp->left = new Node(val);
                break;
            } else {
                q.push(temp->left);
            }

            if (temp->right == NULL) {
                temp->right = new Node(val);
                break;
            } else {
                q.push(temp->right);
            }
        }

        return root;
    }

    void levelOrder(Node* root) {
        if (root == NULL) {
            return;
        }

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {
            Node* temp = q.front();
            q.pop();

            cout << temp->data << " ";

            if (temp->left != NULL) {
                q.push(temp->left);
            }

            if (temp->right != NULL) {
                q.push(temp->right);
            }
        }

        cout << endl;
    }
};

int main() {
    CompleteBinaryTree tree;

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Before insertion: ";
    tree.levelOrder(root);

    root = tree.insert(root, 6);

    cout << "After insertion: ";
    tree.levelOrder(root);

    return 0;
}
