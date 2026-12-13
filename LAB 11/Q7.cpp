#include <iostream>
#include <string>
#include <vector>
using namespace std;

class KMP {
public:
    void ComputeLPS(const string& pattern, vector<int>& lps) {
        int m = static_cast<int>(pattern.length());
        int len = 0;
        int i = 1;

        lps[0] = 0;

        while (i < m) {
            if (pattern[i] == pattern[len]) {
                len++;
                lps[i] = len;
                i++;
            } else {
                if (len != 0) {
                    len = lps[len - 1];
                } else {
                    lps[i] = 0;
                    i++;
                }
            }
        }
    }

    int Search(const string& text, const string& pattern) {
        int n = static_cast<int>(text.length());
        int m = static_cast<int>(pattern.length());

        if (m == 0) {
            return 0;
        }

        vector<int> lps(m);
        ComputeLPS(pattern, lps);

        int i = 0;
        int j = 0;

        while (i < n) {
            if (text[i] == pattern[j]) {
                i++;
                j++;
            } else {
                if (j != 0) {
                    j = lps[j - 1];
                } else {
                    i++;
                }
            }

            if (j == m) {
                return i - j;
            }
        }

        return -1;
    }
};

int main() {
    KMP k;
    string text;
    string pattern;

    cout << "Enter text: ";
    getline(cin, text);

    cout << "Enter pattern to search: ";
    getline(cin, pattern);

    int pos = k.Search(text, pattern);

    if (pos == -1) {
        cout << "Pattern not found";
    } else {
        cout << "Pattern found at index " << pos;
    }

    return 0;
}
