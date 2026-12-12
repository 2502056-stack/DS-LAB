
#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
private:
    string departments[7] = {
        "Reception",
        "Emergency",
        "Cardiology",
        "Radiology",
        "Pharmacy",
        "Laboratory",
        "Surgery"
    };

    vector<int> adj[7];
    bool visited[7];

public:
    Graph() {
        for (int i = 0; i < 7; i++) {
            visited[i] = false;
        }
    }

    void addPathway(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void BFS(int start) {
        queue<int> q;

        visited[start] = true;
        q.push(start);

        cout << "Hospital Department BFS Traversal:\n";

        while (!q.empty()) {
            int current = q.front();
            q.pop();

            cout << departments[current] << endl;

            for (int neighbor : adj[current]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }
    }
};

int main() {
    Graph g;

    g.addPathway(0, 1);
    g.addPathway(0, 2);
    g.addPathway(1, 3);
    g.addPathway(1, 4);
    g.addPathway(2, 5);
    g.addPathway(2, 6);

    g.BFS(0);

    return 0;
}

