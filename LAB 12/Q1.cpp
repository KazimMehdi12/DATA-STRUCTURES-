#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string val;
    Node* next;

    Node(string v) {
        val = v;
        next = NULL;
    }
};

int hashing(string a) {
    int sum = 0;

    for (int i = 0; i < static_cast<int>(a.length()); i++) {
        sum += a[i];
    }

    return sum % 100;
}

Node* mid(Node* root) {
    Node* slow = root;
    Node* fast = root->next;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

Node* merge(Node* a, Node* b) {
    if (a == NULL) {
        return b;
    }

    if (b == NULL) {
        return a;
    }

    if (a->val <= b->val) {
        a->next = merge(a->next, b);
        return a;
    } else {
        b->next = merge(a, b->next);
        return b;
    }
}

Node* mergeSort(Node* root) {
    if (root == NULL || root->next == NULL) {
        return root;
    }

    Node* middle = mid(root);
    Node* left = root;
    Node* right = middle->next;

    middle->next = NULL;

    left = mergeSort(left);
    right = mergeSort(right);

    return merge(left, right);
}

class Hash {
public:
    Node* arr[100];

    Hash() {
        for (int i = 0; i < 100; i++) {
            arr[i] = NULL;
        }
    }

    void insert(string val) {
        int index = hashing(val);
        Node* temp = arr[index];
        bool same = false;

        if (temp == NULL) {
            arr[index] = new Node(val);
        } else {
            while (temp->next != NULL) {
                if (temp->val == val) {
                    same = true;
                    break;
                }
                temp = temp->next;
            }

            if (temp->val == val) {
                same = true;
            }

            if (!same) {
                temp->next = new Node(val);
            }
        }

        arr[index] = mergeSort(arr[index]);
    }

    void print() {
        for (int i = 0; i < 100; i++) {
            if (arr[i] != NULL) {
                cout << i << " : ";

                Node* temp = arr[i];
                while (temp != NULL) {
                    cout << temp->val;

                    if (temp->next != NULL) {
                        cout << " -> ";
                    }

                    temp = temp->next;
                }

                cout << endl;
            }
        }
    }
};

int main() {
    Hash h1;

    h1.insert("AB");
    h1.insert("BC");
    h1.insert("BD");
    h1.insert("EF");
    h1.insert("HF");
    h1.insert("SE");

    h1.print();

    return 0;
}
