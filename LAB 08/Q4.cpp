#include <iostream>
using namespace std;

class Queue {
public:
    int arr[5];
    int front;
    int rear;
    int size;

    Queue() {
        front = -1;
        rear = -1;
        size = 5;
    }

    void enqueue(int id) {
        if (rear == size - 1) {
            cout << "Queue is full!" << endl;
            return;
        }

        if (front == -1) {
            front = 0;
        }

        rear++;
        arr[rear] = id;
        cout << "Patient with ID " << id << " added to queue." << endl;
    }

    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue is empty!" << endl;
            return;
        }

        cout << "Patient with ID " << arr[front]
             << " is being attended." << endl;

        front++;

        if (front > rear) {
            front = -1;
            rear = -1;
        }
    }

    void display() {
        if (front == -1) {
            cout << "Queue is empty!" << endl;
            return;
        }

        cout << "Current queue: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Queue q;

    q.enqueue(101);
    q.enqueue(102);
    q.enqueue(103);

    q.display();
    q.dequeue();
    q.display();

    q.enqueue(104);
    q.enqueue(105);
    q.enqueue(106);

    q.display();
    q.dequeue();
    q.display();

    return 0;
}
