
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    vector<string> buildings;
    vector<vector<int>> adj;

public:
    Graph() {
        buildings = {
            "Library",
            "Computer Lab",
            "Cafeteria",
            "Admin Block",
            "Auditorium"
        };

        adj.resize(5);
    }

    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void displayRoads() {
        cout << "University Campus Road Network\n";

        for (int i = 0; i < buildings.size(); i++) {
            cout << buildings[i] << " connected to: ";

            for (int j : adj[i]) {
                cout << buildings[j] << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    Graph g;

    g.addRoad(0, 1);
    g.addRoad(0, 2);
    g.addRoad(1, 3);
    g.addRoad(2, 4);
    g.addRoad(3, 4);

    g.displayRoads();

    return 0;
}

