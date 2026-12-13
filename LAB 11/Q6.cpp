#include <iostream>
#include <string>
using namespace std;

#define NO_OF_CHARS 256

class BoyerMoore {
public:
    void BadCharHeuristic(string pattern, int badchar[]) {
        for (int i = 0; i < NO_OF_CHARS; i++) {
            badchar[i] = -1;
        }

        for (int i = 0; i < static_cast<int>(pattern.length()); i++) {
            badchar[static_cast<unsigned char>(pattern[i])] = i;
        }
    }

    void Search(string text, string pattern) {
        int m = static_cast<int>(pattern.length());
        int n = static_cast<int>(text.length());

        if (m == 0) {
            cout << "Pattern found at index 0" << endl;
            return;
        }

        int badchar[NO_OF_CHARS];
        BadCharHeuristic(pattern, badchar);

        int s = 0;

        while (s <= (n - m)) {
            int j = m - 1;

            while (j >= 0 && pattern[j] == text[s + j]) {
                j--;
            }

            if (j < 0) {
                cout << "Pattern found at index " << s << endl;
                return;
            } else {
                int shift = j - badchar[static_cast<unsigned char>(text[s + j])];

                if (shift < 1) {
                    shift = 1;
                }

                s += shift;
            }
        }

        cout << "Pattern not found" << endl;
    }
};

int main() {
    BoyerMoore bm;
    string text = "ERROR START ERROR PATTERN DETECTED";
    string pattern;

    cout << "Enter pattern to search: ";
    getline(cin, pattern);

    bm.Search(text, pattern);

    return 0;
}
