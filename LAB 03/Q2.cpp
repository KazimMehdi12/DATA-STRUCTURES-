#include <iostream>
using namespace std;

class Photo {
public:
    int id;
    Photo* next;

    Photo(int i) : id(i), next(nullptr) {}
};

class Gallery {
private:
    Photo* head;

    void rev(Photo* node) {
        if (!node) {
            return;
        }

        rev(node->next);
        cout << node->id << " ";
    }

public:
    Gallery() : head(nullptr) {}

    void addPhoto(int i) {
        Photo* p = new Photo(i);

        if (!head) {
            head = p;
        }
        else {
            Photo* temp = head;
            while (temp->next) {
                temp = temp->next;
            }
            temp->next = p;
        }
    }

    void printReverse() {
        rev(head);
        cout << endl;
    }
};

int main() {
    Gallery g;

    g.addPhoto(11);
    g.addPhoto(12);
    g.addPhoto(13);
    g.addPhoto(14);

    g.printReverse();
}
