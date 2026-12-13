#include <iostream>
using namespace std;

class Box {
private:
    int* value;

public:
    Box(int v = 0) {
        value = new int(v);
    }

    ~Box() {
        delete value;
    }

    Box(const Box& other) {
        value = new int(*other.value);
    }

    Box& operator=(const Box& other) {
        if (this != &other) {
            delete value;
            value = new int(*other.value);
        }
        return *this;
    }

    void setValue(int v) {
        *value = v;
    }

    void display() {
        cout << "Value: " << *value << endl;
    }
};

int main() {
    Box b1(10);
    Box b2 = b1;
    b2.setValue(20);

    cout << "b1 ";
    b1.display();
    cout << "b2 ";
    b2.display();

    Box b3;
    b3 = b1;
    b3.setValue(30);

    cout << "b1 ";
    b1.display();
    cout << "b3 ";
    b3.display();
}
