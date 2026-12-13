#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

#define NO_OF_CHARS 256

void badCharHeuristic(char pattern[], int m, int badChar[]) {
    for (int i = 0; i < NO_OF_CHARS; i++) {
        badChar[i] = -1;
    }

    for (int i = 0; i < m; i++) {
        badChar[static_cast<unsigned char>(pattern[i])] = i;
    }
}

void boyerMooreSearch(char text[], char pattern[]) {
    int n = strlen(text);
    int m = strlen(pattern);

    if (m == 0) {
        cout << "Pattern found at index 0" << endl;
        return;
    }

    if (m > n) {
        cout << "Pattern not found" << endl;
        return;
    }

    int badChar[NO_OF_CHARS];
    badCharHeuristic(pattern, m, badChar);

    int shift = 0;

    while (shift <= (n - m)) {
        int j = m - 1;

        while (j >= 0 && pattern[j] == text[shift + j]) {
            j--;
        }

        if (j < 0) {
            cout << "Pattern found at index " << shift << endl;
            shift += (shift + m < n)
                         ? m - badChar[static_cast<unsigned char>(text[shift + m])]
                         : 1;
        } else {
            shift += max(1, j - badChar[static_cast<unsigned char>(text[shift + j])]);
        }
    }
}

int main() {
    char text[] = "ABAAABCD";
    char pattern[] = "ABC";

    boyerMooreSearch(text, pattern);

    return 0;
}
