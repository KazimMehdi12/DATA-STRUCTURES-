#include <iostream>
using namespace std;

class Seat {
public:
    int id;
    bool reserved;
    Seat* next;

    Seat(int i) : id(i), reserved(false), next(nullptr) {}
};

class Ride {
private:
    Seat* head;
    int totalSeats;

public:
    Ride(int n) {
        head = nullptr;
        totalSeats = n;

        if (n <= 0) {
            return;
        }

        Seat* prev = nullptr;
        for (int i = 1; i <= n; i++) {
            Seat* s = new Seat(i);

            if (!head) {
                head = s;
            }
            else {
                prev->next = s;
            }
            prev = s;
        }
        prev->next = head;
    }

    void reserve(int id) {
        if (!head) {
            return;
        }

        Seat* temp = head;
        do {
            if (temp->id == id) {
                if (!temp->reserved) {
                    temp->reserved = true;
                    cout << "Seat " << id << " reserved" << endl;
                }
                else {
                    cout << "Seat " << id << " already reserved" << endl;
                }
                return;
            }
            temp = temp->next;
        } while (temp != head);

        cout << "Seat " << id << " not found" << endl;
    }

    void cancel(int id) {
        if (!head) {
            return;
        }

        Seat* temp = head;
        do {
            if (temp->id == id) {
                if (temp->reserved) {
                    temp->reserved = false;
                    cout << "Seat " << id << " canceled\n";
                }
                else {
                    cout << "Seat " << id << " was not reserved\n";
                }
                return;
            }
            temp = temp->next;
        } while (temp != head);

        cout << "Seat " << id << " not found\n";
    }

    void display() {
        if (!head) {
            return;
        }

        Seat* temp = head;
        do {
            cout << "[Seat " << temp->id
                 << (temp->reserved ? ":x" : ":O") << "] ";
            temp = temp->next;
        } while (temp != head);

        cout << endl;
    }
};

int main() {
    Ride r(5);

    r.display();
    r.reserve(3);
    r.reserve(1);
    r.display();
    r.cancel(3);
    r.display();
}
