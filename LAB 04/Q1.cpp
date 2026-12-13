#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n) {
    int comparisons = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    cout << "Bubble Sort comparisons: " << comparisons << endl;
}

void insertionSort(int arr[], int n) {
    int comparisons = 0;
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0) {
            comparisons++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                j--;
            }
            else {
                break;
            }
        }
        arr[j + 1] = key;
    }
    cout << "Insertion Sort comparisons: " << comparisons << endl;
}

void selectionSort(int arr[], int n) {
    int comparisons = 0;
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        if (minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
    cout << "Selection Sort comparisons: " << comparisons << endl;
}

void shellSort(int arr[], int n) {
    int comparisons = 0;
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j = i;

            while (j >= gap) {
                comparisons++;
                if (arr[j - gap] > temp) {
                    arr[j] = arr[j - gap];
                    j -= gap;
                }
                else {
                    break;
                }
            }
            arr[j] = temp;
        }
    }
    cout << "Shell Sort comparisons: " << comparisons << endl;
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int n = 20;
    int arr1[20];

    for (int i = 0; i < n; i++) {
        arr1[i] = ((i * 37 + 23) % 100) + 1;
    }

    cout << "Original array (20 elements): ";
    printArray(arr1, n);
    cout << endl;

    int arr2[20], arr3[20], arr4[20], arr5[20];
    for (int i = 0; i < n; i++) {
        arr2[i] = arr1[i];
        arr3[i] = arr1[i];
        arr4[i] = arr1[i];
        arr5[i] = arr1[i];
    }

    bubbleSort(arr2, n);
    cout << "Bubble Sorted: ";
    printArray(arr2, n);
    cout << endl;

    insertionSort(arr3, n);
    cout << "Insertion Sorted: ";
    printArray(arr3, n);
    cout << endl;

    selectionSort(arr4, n);
    cout << "Selection Sorted: ";
    printArray(arr4, n);
    cout << endl;

    shellSort(arr5, n);
    cout << "Shell Sorted: ";
    printArray(arr5, n);
    cout << endl;

    int m = 100;
    int arr100[100];
    for (int i = 0; i < m; i++) {
        arr100[i] = ((i * 53 + 19) % 100) + 1;
    }

    cout << "Original array (100 elements): ";
    printArray(arr100, m);
    cout << endl;

    int b[100], c[100], d[100], e[100];
    for (int i = 0; i < m; i++) {
        b[i] = arr100[i];
        c[i] = arr100[i];
        d[i] = arr100[i];
        e[i] = arr100[i];
    }

    bubbleSort(b, m);
    insertionSort(c, m);
    selectionSort(d, m);
    shellSort(e, m);
}
