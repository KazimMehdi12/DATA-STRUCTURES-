#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    Student* next;

    Student(string n) : name(n), next(nullptr) {}
};

class RollCall {
private:
    Student* head;

public:
    RollCall() : head(nullptr) {}

    ~RollCall() {
        while (head) {
            Student* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void addStudent(string n) {
        Student* s = new Student(n);

        if (!head) {
            head = s;
        }
        else {
            Student* temp = head;
            while (temp->next) {
                temp = temp->next;
            }
            temp->next = s;
        }
    }

    void removeStudent(string n) {
        if (!head) {
            return;
        }

        if (head->name == n) {
            Student* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Student* temp = head;
        while (temp->next && temp->next->name != n) {
            temp = temp->next;
        }

        if (temp->next) {
            Student* del = temp->next;
            temp->next = temp->next->next;
            delete del;
        }
    }

    void display() {
        Student* temp = head;
        while (temp) {
            cout << temp->name << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    RollCall r;

    r.addStudent("Kazim");
    r.addStudent("Ahmed");
    r.addStudent("Hassan");
    r.display();

    r.removeStudent("Ahmed");
    r.display();

    r.addStudent("Ali");
    r.display();
}
