#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
};

void insert(Node*& head, int val) {
    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

void swapNodes(Node* a, Node* b) {
    int temp = a->data;
    a->data = b->data;
    b->data = temp;
}

Node* partition(Node* low, Node* high) {
    int pivot = high->data;
    Node* i = low;
    Node* j = low;

    while (j != high) {
        if (j->data < pivot) {
            swapNodes(i, j);
            i = i->next;
        }
        j = j->next;
    }

    swapNodes(i, high);
    return i;
}

void quickSortRec(Node* low, Node* high) {
    if (high != NULL && low != high && low != high->next) {
        Node* p = partition(low, high);
        Node* temp = low;

        while (temp->next != p && temp->next != NULL) {
            temp = temp->next;
        }

        quickSortRec(low, temp);
        quickSortRec(p->next, high);
    }
}

Node* getTail(Node* head) {
    while (head != NULL && head->next != NULL) {
        head = head->next;
    }
    return head;
}

void quickSort(Node*& head) {
    Node* tail = getTail(head);
    quickSortRec(head, tail);
}

void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;

    insert(head, 10);
    insert(head, 7);
    insert(head, 8);
    insert(head, 9);
    insert(head, 1);
    insert(head, 5);
    insert(head, 3);

    cout << "Before sorting:" << endl;
    printList(head);

    quickSort(head);

    cout << "After sorting:" << endl;
    printList(head);

    return 0;
}
