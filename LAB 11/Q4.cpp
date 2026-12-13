#include <iostream>
#include <vector>
using namespace std;

class Hash {
public:
    void FindPairs(const vector<int>& arr) {
        int n = static_cast<int>(arr.size());

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                for (int k = i + 1; k < n; k++) {
                    for (int l = k + 1; l < n; l++) {
                        if (i != k && i != l && j != k && j != l) {
                            if (arr[i] + arr[j] == arr[k] + arr[l]) {
                                cout << "(" << arr[i] << ", " << arr[j]
                                     << ") and (" << arr[k] << ", " << arr[l]
                                     << ")" << endl;
                                return;
                            }
                        }
                    }
                }
            }
        }

        cout << "No pairs found" << endl;
    }
};

vector<int> readArray(int arrayNumber) {
    int n;

    cout << "Enter size of " << arrayNumber << " array: ";
    cin >> n;

    if (n < 0) {
        n = 0;
    }

    vector<int> arr(n);

    cout << "Enter elements of " << arrayNumber << " array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    return arr;
}

int main() {
    Hash h;

    vector<int> arr1 = readArray(1);
    h.FindPairs(arr1);

    vector<int> arr2 = readArray(2);
    h.FindPairs(arr2);

    vector<int> arr3 = readArray(3);
    h.FindPairs(arr3);

    return 0;
}
