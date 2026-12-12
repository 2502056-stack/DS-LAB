
#include <iostream>
#include <vector>
using namespace std;

class Graph {
private:
    vector<int> adj[5];
    bool visited[5];

    void DFS(int vertex) {
        visited[vertex] = true;

        for (int neighbor : adj[vertex]) {
            if (!visited[neighbor]) {
                DFS(neighbor);
            }
        }
    }

public:
    Graph() {
        for (int i = 0; i < 5; i++) {
            visited[i] = false;
        }
    }

    void addWalkway(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void checkConnectivity() {
        DFS(0);

        bool connected = true;

        for (int i = 0; i < 5; i++) {
            if (!visited[i]) {
                connected = false;
                break;
            }
        }

        if (connected)
            cout << "Graph is Connected.\n";
        else
            cout << "Graph is Disconnected.\n";
    }
};

int main() {
    Graph g;

    g.addWalkway(0, 1);
    g.addWalkway(1, 2);
    g.addWalkway(2, 3);
    g.addWalkway(3, 4);

    g.checkConnectivity();

    return 0;
}

