#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

class Graph {
private:
    vector<int> adj[4];

public:
    // Add undirected edge
    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Find shortest path
    void shortestPath(int start, int destination) {
        bool visited[4] = {false};
        int parent[4];

        for (int i = 0; i < 4; i++) {
            parent[i] = -1;
        }

        queue<int> q;

        visited[start] = true;
        q.push(start);

        while (!q.empty()) {
            int current = q.front();
            q.pop();

            if (current == destination) {
                break;
            }

            for (int i = 0; i < adj[current].size(); i++) {
                int next = adj[current][i];

                if (visited[next] == false) {
                    visited[next] = true;
                    parent[next] = current;
                    q.push(next);
                }
            }
        }

        if (visited[destination] == false) {
            cout << "No path found!";
            return;
        }

        // Reconstruct path
        vector<int> path;

        int v = destination;

        while (v != -1) {
            path.push_back(v);
            v = parent[v];
        }

        reverse(path.begin(), path.end());

        cout << "Shortest Path: ";

        for (int i = 0; i < path.size(); i++) {
            cout << char('A' + path[i]) << " ";
        }

        cout << "\nTotal Roads: " << path.size() - 1;
    }
};

int main() {
    Graph g;

    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(0, 3);
    g.addEdge(3, 2);

    // Find path from A to C
    g.shortestPath(0, 2);

    return 0;
}
