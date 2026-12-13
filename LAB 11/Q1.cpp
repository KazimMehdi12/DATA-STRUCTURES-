#include <iostream>
using namespace std;

struct Node {
    string key;
    string value;
    Node* next;
};

Node* tableHash[100];

int HashFunction(string s) {
    int sum = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        sum = sum + s[i];
    }

    return sum % 100;
}

void Add_Record() {
    string key, value;

    cout << "Enter key and value: ";
    cin >> key >> value;

    int index = HashFunction(key);

    Node* n = new Node;
    n->key = key;
    n->value = value;
    n->next = NULL;

    if (tableHash[index] == NULL) {
        tableHash[index] = n;
    } else {
        n->next = tableHash[index];
        tableHash[index] = n;
    }
}

void Word_Search() {
    string key;

    cout << "Enter key to search: ";
    cin >> key;

    int index = HashFunction(key);
    Node* temp = tableHash[index];

    while (temp != NULL) {
        if (temp->key == key) {
            cout << "search key " << key << ": " << temp->value << endl;
            return;
        }

        temp = temp->next;
    }

    cout << "Error! Key not found!" << endl;
}

void Delete_Word() {
    string key;

    cout << "Enter key to delete: ";
    cin >> key;

    int index = HashFunction(key);
    Node* temp = tableHash[index];
    Node* prev = NULL;

    while (temp != NULL) {
        if (temp->key == key) {
            if (prev == NULL) {
                tableHash[index] = temp->next;
            } else {
                prev->next = temp->next;
            }

            delete temp;
            cout << "key " << key << " deleted successfully !" << endl;
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    cout << "Error! Key not found!" << endl;
}

void Print_Dictionary() {
    for (int i = 0; i < 100; i++) {
        if (tableHash[i] != NULL) {
            cout << "index " << i << ": ";
            Node* temp = tableHash[i];

            while (temp != NULL) {
                cout << "(" << temp->key << ", " << temp->value << ") ";
                temp = temp->next;
            }

            cout << endl;
        }
    }
}

int main() {
    for (int i = 0; i < 100; i++) {
        tableHash[i] = NULL;
    }

    Add_Record();
    Add_Record();
    Word_Search();
    Delete_Word();
    Print_Dictionary();

    return 0;
}
