#include <iostream>
#include <stack>
using namespace std;

class Node {
public:
    string url;
    Node* next;
};

void insertFront(Node*& head, string site) {
    Node* newNode = new Node;
    newNode->url = site;
    newNode->next = head;
    head = newNode;
}

void displayHistory(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->url << " ";
        temp = temp->next;
    }

    cout << endl;
}

void backButton(Node*& head, stack<string>& s, int times) {
    for (int i = 0; i < times; i++) {
        if (!s.empty()) {
            s.pop();
        }

        if (head != NULL) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
}

int main() {
    Node* head = NULL;
    stack<string> history;

    insertFront(head, "Instagram");
    history.push("Instagram");

    insertFront(head, "LinkedIn");
    history.push("LinkedIn");

    insertFront(head, "Twitter");
    history.push("Twitter");

    insertFront(head, "Facebook");
    history.push("Facebook");

    insertFront(head, "Google");
    history.push("Google");

    cout << "Current Browsing History:" << endl;
    displayHistory(head);

    backButton(head, history, 2);

    cout << "After pressing Back button 2 times:" << endl;
    displayHistory(head);

    if (!history.empty()) {
        cout << "Current page: " << history.top() << endl;
    }

    return 0;
}
