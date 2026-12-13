#include <iostream>
using namespace std;

void minDown(int h[], int n, int i) {
    while (true) {
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        int small = i;

        if (l < n && h[l] < h[small]) {
            small = l;
        }

        if (r < n && h[r] < h[small]) {
            small = r;
        }

        if (small != i) {
            int t = h[i];
            h[i] = h[small];
            h[small] = t;
            i = small;
        } else {
            break;
        }
    }
}

void buildMin(int h[], int n) {
    for (int i = n / 2; i >= 0; i--) {
        minDown(h, n, i);
    }
}

int main() {
    int h[20] = {25, 30, 35, 11, 15, 19, 18, 55, 78, 36};
    int n = 10;

    buildMin(h, n);

    int val = 18;
    for (int i = 0; i < n; i++) {
        if (h[i] == val) {
            h[i] = h[n - 1];
            n--;
            minDown(h, n, i);
            break;
        }
    }

    for (int i = 0; i < n; i++) {
        cout << h[i] << " ";
    }

    return 0;
}
