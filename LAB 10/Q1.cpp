#include <iostream>
using namespace std;

void heapifyUp(int h[], int i) {
    while (i > 0) {
        int p = (i - 1) / 2;

        if (h[p] > h[i]) {
            int t = h[p];
            h[p] = h[i];
            h[i] = t;
            i = p;
        } else {
            break;
        }
    }
}

int main() {
    int h[10] = {1, 3, 4, 5, 2};
    int n = 5;

    int x = 2;
    h[n] = x;
    heapifyUp(h, n);
    n++;

    for (int i = 0; i < n; i++) {
        cout << h[i] << " ";
    }

    return 0;
}
