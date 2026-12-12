
#include <iostream>
using namespace std;

class Graph {
private:
    int adj[4][4];
    string computers[4] = {
        "PC1", "PC2", "PC3", "PC4"
    };

public:
    Graph() {
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                adj[i][j] = 0;
            }
        }
    }

    void addConnection(int u, int v) {
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    void displayMatrix() {
        cout << "Computer Network Adjacency Matrix\n\n";

        cout << "    ";
        for (int i = 0; i < 4; i++) {
            cout << computers[i] << " ";
        }

        cout << endl;

        for (int i = 0; i < 4; i++) {
            cout << computers[i] << " ";

            for (int j = 0; j < 4; j++) {
                cout << "   " << adj[i][j];
            }

            cout << endl;
        }
    }
};

int main() {
    Graph g;

    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 3);

    g.displayMatrix();

    return 0;
}

