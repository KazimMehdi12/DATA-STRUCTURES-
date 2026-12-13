#include <iostream>
using namespace std;

int main() {
    int coursesCount[4] = {3, 4, 2, 1};
    const char* departments[4] = {"SE", "AI", "CS", "DS"};

    float* gpas[4];

    for (int i = 0; i < 4; i++) {
        gpas[i] = new float[coursesCount[i]];
    }

    for (int i = 0; i < 4; i++) {
        cout << "Enter the GPA for " << coursesCount[i];
        cout << " core courses in " << departments[i] << ":" << endl;

        for (int j = 0; j < coursesCount[i]; j++) {
            cout << "Enter GPA for course " << j + 1 << " in "
                 << departments[i] << ": ";
            cin >> gpas[i][j];
        }
    }

    cout << "\nGPA DATA: " << endl;
    for (int i = 0; i < 4; i++) {
        cout << "Department: " << departments[i] << endl;
        cout << "GPA of courses: " << endl;

        for (int j = 0; j < coursesCount[i]; j++) {
            cout << "Course " << j + 1 << ": " << gpas[i][j] << endl;
        }
        cout << endl;
    }

    for (int i = 0; i < 4; i++) {
        delete[] gpas[i];
    }
}
