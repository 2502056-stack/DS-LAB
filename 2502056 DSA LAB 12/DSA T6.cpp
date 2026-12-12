
#include <iostream>
#include <vector>
using namespace std;

class Graph {
private:
    vector<int> adj[6];
    bool visited[6];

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
        for (int i = 0; i < 6; i++) {
            visited[i] = false;
        }
    }

    void addConnection(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void checkNetwork() {
        DFS(0);

        int count = 0;

        for (int i = 0; i < 6; i++) {
            if (visited[i]) {
                count++;
            }
        }

        cout << "Reachable routers: " << count << endl;

        if (count == 6)
            cout << "All routers are connected.\n";
        else
            cout << "Network is not fully connected.\n";
    }
};

int main() {
    Graph g;

    g.addConnection(0, 1);
    g.addConnection(1, 2);
    g.addConnection(2, 3);
    g.addConnection(3, 4);
    g.addConnection(4, 5);

    g.checkNetwork();

    return 0;
}

