#include <iostream>
using namespace std;

class Task {
public:
    int id;
    Task* next;

    Task(int i) : id(i), next(nullptr) {}
};

class TaskList {
public:
    Task* head;

    TaskList() : head(nullptr) {}

    void addTask(int i) {
        Task* t = new Task(i);

        if (!head) {
            head = t;
        }
        else {
            Task* temp = head;
            while (temp->next) {
                temp = temp->next;
            }
            temp->next = t;
        }
    }

    void display() {
        Task* temp = head;
        while (temp) {
            cout << temp->id << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    static Task* merge(Task* a, Task* b) {
        if (!a) return b;
        if (!b) return a;

        if (a->id < b->id) {
            a->next = merge(a->next, b);
            return a;
        }
        else {
            b->next = merge(a, b->next);
            return b;
        }
    }
};

int main() {
    TaskList t1, t2, merged;

    t1.addTask(1);
    t1.addTask(3);
    t1.addTask(5);

    t2.addTask(2);
    t2.addTask(4);
    t2.addTask(6);

    merged.head = TaskList::merge(t1.head, t2.head);
    merged.display();
}
