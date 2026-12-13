#include <iostream>
using namespace std;

void maxDown(int h[], int n, int i) {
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

void buildMax(int h[], int n) {
    for (int i = n / 2; i >= 0; i--) {
        maxDown(h, n, i);
    }
}

int main() {
    int h[20] = {25, 30, 35, 11, 15, 19, 18, 55, 78, 36};
    int n = 10;

    buildMax(h, n);

    int val = 55;
    for (int i = 0; i < n; i++) {
        if (h[i] == val) {
            h[i] = h[n - 1];
            n--;
            maxDown(h, n, i);
            break;
        }
    }

    for (int i = 0; i < n; i++) {
        cout << h[i] << " ";
    }

    return 0;
}
