#include <iostream>
using namespace std;

void down(int h[], int n, int i) {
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

int main() {
    int h[10] = {2, 4, 5, 10, 8, 6, 9};
    int n = 7;

    h[0] = h[n - 1];
    n--;
    down(h, n, 0);

    for (int i = 0; i < n; i++) {
        cout << h[i] << " ";
    }

    return 0;
}
