#include <iostream>
using namespace std;

class Hash {
public:
    int arr[100];
    int size;

    Hash() {
        size = 0;
    }

    void Insert() {
        if (size == 100) {
            cout << "Array is full" << endl;
            return;
        }

        int x;
        cout << "Enter number to insert: ";
        cin >> x;

        arr[size] = x;
        size++;
    }

    void Delete() {
        int x;

        cout << "Enter number to delete: ";
        cin >> x;

        for (int i = 0; i < size; i++) {
            if (arr[i] == x) {
                for (int j = i; j < size - 1; j++) {
                    arr[j] = arr[j + 1];
                }

                size--;
                cout << "removed " << x << endl;
                return;
            }
        }

        cout << x << " not found" << endl;
    }

    void Search() {
        int x;

        cout << "Enter number to search: ";
        cin >> x;

        for (int i = 0; i < size; i++) {
            if (arr[i] == x) {
                cout << x << " found" << endl;
                return;
            }
        }

        cout << x << " not found" << endl;
    }

    void Display() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Hash h;

    h.Insert();
    h.Insert();
    h.Insert();
    h.Insert();
    h.Insert();

    h.Display();

    h.Delete();
    h.Display();

    h.Search();
    h.Search();

    return 0;
}
