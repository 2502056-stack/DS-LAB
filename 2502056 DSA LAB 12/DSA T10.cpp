
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    string computers[6] = {
        "Computer1", "Computer2", "Computer3",
        "Computer4", "Computer5", "Computer6"
    };

    vector<int> adj[6];
    bool visited[6];

    void DFS(int vertex) {
        visited[vertex] = true;

        cout << computers[vertex] << " ";

        for (int neighbor : adj[vertex]) {
            if (visited[neighbor] == false) {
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

    void startDFS(int start) {
        cout << "Computer Network DFS Traversal:\n";

        DFS(start);

        cout << endl;
    }
};

int main() {
    Graph g;

    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 4);
    g.addConnection(4, 5);

    g.startDFS(0);

    return 0;
}

