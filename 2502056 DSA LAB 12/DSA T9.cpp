
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    string buildings[7] = {
        "Library", "Computer Lab", "Cafeteria",
        "Admin Block", "Auditorium",
        "Science Block", "Sports Complex"
    };

    vector<int> adj[7];
    bool visited[7];

    void DFS(int vertex) {
        visited[vertex] = true;

        cout << buildings[vertex] << endl;

        for (int neighbor : adj[vertex]) {
            if (!visited[neighbor]) {
                DFS(neighbor);
            }
        }
    }

public:
    Graph() {
        for (int i = 0; i < 7; i++) {
            visited[i] = false;
        }
    }

    void addConnection(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void startDFS(int start) {
        cout << "DFS Traversal:\n";
        DFS(start);
    }
};

int main() {
    Graph g;

    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(1, 4);
    g.addConnection(2, 5);
    g.addConnection(5, 6);


    g.startDFS(0);

    return 0;
}

