#include <iostream>
using namespace std;

void up(int h[], int i) {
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
    int h[20];
    int n = 0;
    int a[] = {8, 12, 4, 9, 1, 6};

    for (int i = 0; i < 6; i++) {
        h[n] = a[i];
        up(h, n);
        n++;
    }

    for (int i = 0; i < n; i++) {
        cout << h[i] << " ";
    }

    return 0;
}
