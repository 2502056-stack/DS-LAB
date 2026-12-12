
#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
private:
    string users[7] = {
        "Ali", "Ahmed", "Usman", "Sara",
        "Hina", "Bilal", "Hamza"
    };

    vector<int> adj[7];
    bool visited[7];

public:
    Graph() {
        for (int i = 0; i < 7; i++) {
            visited[i] = false;
        }
    }

    void addFriendship(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void BFS(int start) {
        queue<int> q;

        visited[start] = true;
        q.push(start);

        int level = 0;

        while (!q.empty()) {
            int size = q.size();

            cout << "Level " << level << ": ";

            for (int i = 0; i < size; i++) {
                int current = q.front();
                q.pop();

                cout << users[current] << " ";

                for (int neighbor : adj[current]) {
                    if (!visited[neighbor]) {
                        visited[neighbor] = true;
                        q.push(neighbor);
                    }
                }
            }

            cout << endl;
            level++;
        }
    }
};

int main() {
    Graph g;

    g.addFriendship(0, 1);
    g.addFriendship(0, 2);
    g.addFriendship(1, 3);
    g.addFriendship(1, 4);
    g.addFriendship(2, 5);
    g.addFriendship(5, 6);


    cout << "Friends at Different Levels:\n";
    g.BFS(0);

    return 0;
}

