#include <iostream>
using namespace std;

class Graph {
private:
    int V;
    int** adj;

public:
    Graph(int V) {
        this->V = V;

        adj = new int*[V];

        for (int i = 0; i < V; i++) {
            adj[i] = new int[V];

            for (int j = 0; j < V; j++) {
                adj[i][j] = 0;
            }
        }
    }

    void addEdge(int u, int v) {
        if (u >= 0 && u < V && v >= 0 && v < V) {
            adj[u][v] = 1;
            adj[v][u] = 1;
        }
    }

    void print() {
        for (int i = 0; i < V; i++) {
            cout << i << " - ";

            for (int j = 0; j < V; j++) {
                if (adj[i][j] == 1) {
                    cout << j << " ";
                }
            }

            cout << endl;
        }
    }

    ~Graph() {
        for (int i = 0; i < V; i++) {
            delete[] adj[i];
        }

        delete[] adj;
    }
};

int main() {
    int n, e;

    cout << "Enter number of vertices: ";
    cin >> n;

    if (n <= 0) {
        cout << "Number of vertices must be positive." << endl;
        return 0;
    }

    Graph g1(n);

    cout << "Enter number of edges: ";
    cin >> e;

    cout << "Enter edges (u v):" << endl;

    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        g1.addEdge(u, v);
    }

    cout << "Adjacency matrix :" << endl;
    g1.print();

    return 0;
}
