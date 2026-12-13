#include <iostream>
using namespace std;

int maze[7][7] = {
    {1, 0, 1, 1, 1, 0, 1},
    {1, 1, 1, 0, 1, 1, 1},
    {0, 1, 0, 1, 0, 1, 0},
    {1, 1, 1, 1, 1, 0, 1},
    {0, 0, 0, 0, 1, 1, 1},
    {1, 1, 1, 0, 1, 0, 1},
    {0, 0, 1, 1, 1, 1, 1}
};

int solution[7][7];

bool isSafe(int x, int y) {
    if (x >= 0 && x < 7 && y >= 0 && y < 7 &&
        maze[x][y] == 1 && solution[x][y] == 0) {
        return true;
    }
    else {
        return false;
    }
}

bool solveMaze(int x, int y) {
    if (x == 6 && y == 6) {
        solution[x][y] = 1;
        return true;
    }

    if (isSafe(x, y)) {
        solution[x][y] = 1;

        if (solveMaze(x + 1, y)) {
            return true;
        }

        if (solveMaze(x, y + 1)) {
            return true;
        }

        if (solveMaze(x - 1, y)) {
            return true;
        }

        if (solveMaze(x, y - 1)) {
            return true;
        }

        solution[x][y] = 0;
        return false;
    }

    return false;
}

int main() {
    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7; j++) {
            solution[i][j] = 0;
        }
    }

    if (solveMaze(0, 0)) {
        cout << "Solution Path: " << endl;
        for (int i = 0; i < 7; i++) {
            for (int j = 0; j < 7; j++) {
                cout << solution[i][j] << " ";
            }
            cout << endl;
        }
    }
    else {
        cout << "No path found";
    }
}
