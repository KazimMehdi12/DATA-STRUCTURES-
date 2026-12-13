#include <iostream>
using namespace std;

void up(int h[], int i) {
    while (i > 0) {
        int p = (i - 1) / 2;

        if (h[p] < h[i]) {
            int t = h[p];
            h[p] = h[i];
            h[i] = t;
            i = p;
        } else {
            break;
        }
    }
}

void down(int h[], int n, int i) {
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
    int h[20];
    int n = 0;

    h[n] = 30;
    up(h, n);
    n++;

    h[n] = 50;
    up(h, n);
    n++;

    h[n] = 20;
    up(h, n);
    n++;

    h[0] = h[n - 1];
    n--;
    down(h, n, 0);

    h[1] = 60;
    up(h, 1);

    for (int i = 0; i < n; i++) {
        cout << h[i] << " ";
    }

    return 0;
}
