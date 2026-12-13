#include <iostream>
using namespace std;

class StudentHashTable {
public:
    int roll[15];
    string name[15];

    StudentHashTable() {
        for (int i = 0; i < 15; i++) {
            roll[i] = -1;
        }
    }

    void InsertRecord() {
        int r;
        string n;

        cout << "Enter roll number and name to insert: ";
        cin >> r >> n;

        int index = r % 15;

        for (int attempt = 0; attempt < 15; attempt++) {
            int newIndex = (index + attempt * attempt) % 15;

            if (roll[newIndex] == -1) {
                roll[newIndex] = r;
                name[newIndex] = n;
                return;
            }
        }

        cout << "Table full" << endl;
    }

    void SearchRecord() {
        int r;

        cout << "Enter roll number to search: ";
        cin >> r;

        int index = r % 15;

        for (int attempt = 0; attempt < 15; attempt++) {
            int newIndex = (index + attempt * attempt) % 15;

            if (roll[newIndex] == r) {
                cout << name[newIndex] << endl;
                return;
            }

            if (roll[newIndex] == -1) {
                break;
            }
        }

        cout << "Record not found" << endl;
    }
};

int main() {
    StudentHashTable s;

    s.InsertRecord();
    s.InsertRecord();
    s.InsertRecord();

    s.SearchRecord();
    s.SearchRecord();

    return 0;
}
