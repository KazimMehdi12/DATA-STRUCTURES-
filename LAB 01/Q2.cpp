#include <iostream>
#include <string>
using namespace std;

class Exam {
private:
    string name;
    int* score;
    int examID;

public:
    Exam(string n, int id, int s) {
        name = n;
        examID = id;
        score = new int;
        *score = s;
    }

    void setScore(int s) {
        *score = s;
    }

    void display() {
        cout << "Name: " << name << "\nExamID: " << examID
             << "\nScore: " << *score << endl;
    }
};

int main() {
    Exam e1("Ali", 50, 30);
    e1.display();

    Exam e2 = e1;
    e2.setScore(25);

    cout << "After modifying e2:" << endl;
    e1.display();
    e2.display();
}
