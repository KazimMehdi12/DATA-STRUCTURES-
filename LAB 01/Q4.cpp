#include <iostream>
#include <string>
using namespace std;

class Shop {
private:
    string productName;
    int* quantities;
    int branches;

public:
    Shop(string name, int n) {
        productName = name;
        branches = n;
        quantities = new int[branches];

        for (int i = 0; i < branches; i++) {
            quantities[i] = 0;
        }
    }

    ~Shop() {
        delete[] quantities;
    }

    Shop(const Shop& other) {
        productName = other.productName;
        branches = other.branches;
        quantities = new int[branches];

        for (int i = 0; i < branches; i++) {
            quantities[i] = other.quantities[i];
        }
    }

    Shop& operator=(const Shop& other) {
        if (this != &other) {
            delete[] quantities;

            productName = other.productName;
            branches = other.branches;
            quantities = new int[branches];

            for (int i = 0; i < branches; i++) {
                quantities[i] = other.quantities[i];
            }
        }
        return *this;
    }

    void setQuantity(int index, int value) {
        if (index >= 0 && index < branches) {
            quantities[index] = value;
        }
    }

    void display() {
        cout << "Product: " << productName << endl;
        cout << "Quantities: ";
        for (int i = 0; i < branches; i++) {
            cout << quantities[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Shop s1("Laptops", 3);
    s1.setQuantity(0, 50);
    s1.setQuantity(1, 30);
    s1.setQuantity(2, 20);

    cout << "Shop 1 details:" << endl;
    s1.display();

    Shop s2 = s1;
    s2.setQuantity(1, 100);
    cout << "Shop 2:" << endl;
    s2.display();
    cout << "Shop 1 not changed:" << endl;
    s1.display();

    Shop s3("Mobiles", 2);
    s3 = s1;
    s3.setQuantity(0, 200);
    cout << "Shop 3:" << endl;
    s3.display();
    cout << "Shop 1 not changed:" << endl;
    s1.display();
}
