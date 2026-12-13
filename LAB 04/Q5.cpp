#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 7, 3, 9, 5, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    int value = 5;
    int index = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] == value) {
            index = i;
            break;
        }
    }

    cout << "Index of 5: " << index << endl;
}
