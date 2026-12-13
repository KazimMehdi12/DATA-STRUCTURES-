#include <iostream>
#include <list>
#include <string>
using namespace std;

class Hash {
public:
    list<pair<string, string>> table[100];

    int HashFunction(string s) {
        int sum = 0;

        for (int i = 0; s[i] != '\0'; i++) {
            sum += s[i];
        }

        return sum % 100;
    }

    void Insert() {
        string key, value;

        cout << "Enter key and value to insert: ";
        cin >> key >> value;

        int index = HashFunction(key);
        table[index].push_back({key, value});
    }

    void Search() {
        string key;

        cout << "Enter key to search: ";
        cin >> key;

        int index = HashFunction(key);

        for (auto& p : table[index]) {
            if (p.first == key) {
                cout << "found: " << p.first << " " << p.second << endl;
                return;
            }
        }

        cout << "not found" << endl;
    }

    void Delete() {
        string key;

        cout << "Enter key to delete: ";
        cin >> key;

        int index = HashFunction(key);

        for (auto it = table[index].begin(); it != table[index].end(); it++) {
            if (it->first == key) {
                table[index].erase(it);
                cout << "deleted" << endl;
                return;
            }
        }

        cout << "not found" << endl;
    }

    void Display() {
        for (int i = 0; i < 100; i++) {
            if (!table[i].empty()) {
                cout << "index " << i << ": ";

                for (auto& p : table[i]) {
                    cout << "(" << p.first << ", " << p.second << ") ";
                }

                cout << endl;
            }
        }
    }
};

int main() {
    Hash h;

    h.Insert();
    h.Insert();
    h.Search();
    h.Delete();
    h.Display();

    return 0;
}
