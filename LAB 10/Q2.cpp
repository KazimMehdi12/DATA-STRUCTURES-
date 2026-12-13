#include <iostream>
using namespace std;

void heapifyDown(int h[], int n, int i) {
    while (true) {
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        int big = i;

        if (l < n && h[l] > h[big]) {
            big = l;
        }

        if (r < n && h[r] > h[big]) {
            big = r;
        }

        if (big != i) {
            int t = h[i];
            h[i] = h[big];
            h[big] = t;
            i = big;
        } else {
            break;
        }
    }
}

int main() {
    int h[10] = {55, 40, 30, 20, 10};
    int n = 5;

    h[0] = h[n - 1];
    n--;
    heapifyDown(h, n, 0);

    for (int i = 0; i < n; i++) {
        cout << h[i] << " ";
    }

    return 0;
}
