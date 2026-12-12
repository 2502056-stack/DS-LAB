
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    string cities[5] = {
        "Islamabad", "Rawalpindi", "Lahore",
        "Karachi", "Peshawar"
    };

    vector<int> adj[5];

public:
    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void display() {
        cout << "City Road Network\n";

        for (int i = 0; i < 5; i++) {
            cout << cities[i] << " -> ";

            for (int j : adj[i]) {
                cout << cities[j] << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    Graph g;

    g.addRoad(0, 1);
    g.addRoad(0, 2);
    g.addRoad(1, 4);
    g.addRoad(2, 3);
    g.addRoad(3, 4);

    g.display();

    return 0;
}

