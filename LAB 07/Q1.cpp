#include <iostream>
using namespace std;

class Node {
public:
    string name;
    int score;
    Node* next;
};

int getMax(Node* head) {
    if (head == NULL) {
        return 0;
    }

    int maximum = head->score;
    Node* temp = head->next;

    while (temp != NULL) {
        if (temp->score > maximum) {
            maximum = temp->score;
        }
        temp = temp->next;
    }

    return maximum;
}

int getLength(Node* head) {
    int count = 0;

    while (head != NULL) {
        count++;
        head = head->next;
    }

    return count;
}

void insert(Node*& head, string n, int s) {
    Node* newNode = new Node;
    newNode->name = n;
    newNode->score = s;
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

void display(Node* head) {
    while (head != NULL) {
        cout << head->name << "  " << head->score << endl;
        head = head->next;
    }
}

void countSort(Node*& head, int exp) {
    Node* output[50];
    int count[10] = {0};
    Node* temp = head;

    while (temp != NULL) {
        int index = (temp->score / exp) % 10;
        count[index]++;
        temp = temp->next;
    }

    for (int i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }

    temp = head;
    Node* arr[50];
    int len = getLength(head);

    for (int i = 0; i < len; i++) {
        arr[i] = temp;
        temp = temp->next;
    }

    for (int i = len - 1; i >= 0; i--) {
        int index = (arr[i]->score / exp) % 10;
        output[count[index] - 1] = arr[i];
        count[index]--;
    }

    for (int i = 0; i < len - 1; i++) {
        output[i]->next = output[i + 1];
    }

    output[len - 1]->next = NULL;
    head = output[0];
}

void radixSort(Node*& head) {
    if (head == NULL) {
        return;
    }

    int maximum = getMax(head);
    for (int exp = 1; maximum / exp > 0; exp *= 10) {
        countSort(head, exp);
    }
}

int main() {
    Node* head = NULL;
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    if (n < 0 || n > 50) {
        cout << "Please enter a number between 0 and 50." << endl;
        return 0;
    }

    for (int i = 0; i < n; i++) {
        string name;
        int score;

        cout << "Enter name and score of student " << i + 1 << ": ";
        cin >> name >> score;
        insert(head, name, score);
    }

    cout << "Before sorting:" << endl;
    display(head);

    radixSort(head);

    cout << "After sorting:" << endl;
    display(head);

    return 0;
}
