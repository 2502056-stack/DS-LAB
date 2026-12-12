
#include <iostream>
#include <vector>
using namespace std;

class Graph {
private:
    vector<int> adj[8];
    bool visited[8];

    void DFS(int vertex) {
        visited[vertex] = true;

        cout << "User" << vertex + 1 << " ";

        for (int neighbor : adj[vertex]) {
            if (!visited[neighbor]) {
                DFS(neighbor);
            }
        }
    }

public:
    Graph() {
        for (int i = 0; i < 8; i++) {
            visited[i] = false;
        }
    }

    void addFriendship(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void displayGroups() {
        int components = 0;

        cout << "Separate Friend Groups:\n";

        for (int i = 0; i < 8; i++) {
            if (!visited[i]) {
                components++;

                cout << "Group " << components << ": ";
                DFS(i);
                cout << endl;
            }
        }

        cout << "Total Groups: " << components << endl;
    }
};

int main() {
    Graph g;

    g.addFriendship(0, 1);
    g.addFriendship(1, 2);

    g.addFriendship(3, 4);
    g.addFriendship(4, 5);


    g.addFriendship(6, 7);

    g.displayGroups();

    return 0;
}

