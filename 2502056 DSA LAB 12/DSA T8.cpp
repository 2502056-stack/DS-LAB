
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    string cities[7] = {
        "Islamabad", "Rawalpindi", "Lahore",
        "Karachi", "Multan", "Peshawar",
        "Quetta"
    };

    vector<int> adj[7];
    bool visited[7];

    void DFS(int vertex) {
        visited[vertex] = true;

        cout << cities[vertex] << " ";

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

    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void findNetworks() {
        int count = 0;

        cout << "Separate Transportation Networks:\n";

        for (int i = 0; i < 7; i++) {
            if (!visited[i]) {
                count++;

                cout << "Network " << count << ": ";
                DFS(i);
                cout << endl;
            }
        }

        cout << "Total Networks: " << count << endl;
    }
};

int main() {
    Graph g;


    g.addRoad(0, 1);
    g.addRoad(1, 2);

  
    g.addRoad(3, 4);

   
    g.addRoad(5, 6);

    g.findNetworks();

    return 0;
}

