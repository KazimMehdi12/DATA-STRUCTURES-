#include <iostream>
using namespace std;

int N;
int totalSolutions = 0;

bool isSafe(char board[20][20], int row, int col) {
    for (int i = 0; i < col; i++) {
        if (board[row][i] == 'Q') {
            return false;
        }
    }

    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 'Q') {
            return false;
        }
    }

    for (int i = row, j = col; i < N && j >= 0; i++, j--) {
        if (board[i][j] == 'Q') {
            return false;
        }
    }

    return true;
}

bool solveNQueens(char board[20][20], int col) {
    if (col == N) {
        return true;
    }

    for (int i = 0; i < N; i++) {
        if (isSafe(board, i, col)) {
            board[i][col] = 'Q';

            if (solveNQueens(board, col + 1)) {
                return true;
            }

            board[i][col] = '.';
        }
    }
    return false;
}

void countAllSolutions(char board[20][20], int col) {
    if (col == N) {
        totalSolutions++;
        return;
    }

    for (int i = 0; i < N; i++) {
        if (isSafe(board, i, col)) {
            board[i][col] = 'Q';
            countAllSolutions(board, col + 1);
            board[i][col] = '.';
        }
    }
}

int main() {
    cout << "Enter N: ";
    cin >> N;

    if (N < 1 || N > 20) {
        cout << "Enter a value from 1 to 20." << endl;
        return 0;
    }

    char board[20][20];
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            board[i][j] = '.';
        }
    }

    if (solveNQueens(board, 0)) {
        cout << "Board: " << endl;
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                cout << board[i][j] << " ";
            }
            cout << endl;
        }
    }
    else {
        cout << "No solution" << endl;
    }

    // Clear the first solution before counting every possible solution.
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            board[i][j] = '.';
        }
    }

    countAllSolutions(board, 0);
    cout << "Total Solution: " << totalSolutions << endl;
}
