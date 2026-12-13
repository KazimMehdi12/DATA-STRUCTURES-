#include <iostream>
using namespace std;

class Product {
public:
    int id;
    Product* next;

    Product(int i) : id(i), next(nullptr) {}
};

class Inventory {
private:
    Product* head;

public:
    Inventory() : head(nullptr) {}

    void addProduct(int i) {
        Product* p = new Product(i);
        p->next = head;
        head = p;
    }

    void sort() {
        if (!head) {
            return;
        }

        for (Product* i = head; i; i = i->next) {
            for (Product* j = i->next; j; j = j->next) {
                if (i->id > j->id) {
                    int temp = i->id;
                    i->id = j->id;
                    j->id = temp;
                }
            }
        }
    }

    void display() {
        Product* temp = head;
        while (temp) {
            cout << temp->id << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Inventory i;

    i.addProduct(15);
    i.addProduct(10);
    i.addProduct(20);
    i.addProduct(12);

    i.sort();
    i.display();
}
