#include <iostream>
using namespace std;

#define N 5

int maze[N][N] = {
    {1, 1, 1, 0, 1},
    {0, 1, 0, 1, 1},
    {1, 1, 1, 1, 0},
    {0, 1, 0, 1, 1},
    {1, 1, 1, 0, 1}
};

int sol[N][N];

bool isSafe(int x, int y) {
    return (x >= 0 && x < N && y >= 0 && y < N &&
            maze[x][y] == 1 && sol[x][y] == 0);
}

void findPaths(int x, int y, int fx, int fy) {
    if (x == fx && y == fy) {
        sol[x][y] = 1;

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                cout << sol[i][j] << " ";
            }
            cout << endl;
        }

        cout << endl;
        sol[x][y] = 0;
        return;
    }

    if (isSafe(x, y)) {
        sol[x][y] = 1;

        findPaths(x + 1, y, fx, fy);
        findPaths(x - 1, y, fx, fy);
        findPaths(x, y + 1, fx, fy);
        findPaths(x, y - 1, fx, fy);

        sol[x][y] = 0;
    }
}

int main() {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            sol[i][j] = 0;
        }
    }

    findPaths(0, 0, 2, 2);
    return 0;
}
