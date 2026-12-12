
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    vector<string> users;
    vector<vector<int>> adj;

public:
    Graph() {
        users = {"Ali", "Ahmed", "Usman", "Sara", "Hina"};
        adj.resize(5);
    }

    void addFriendship(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void display() {
        cout << "Social Media Friendship Network\n";

        for (int i = 0; i < users.size(); i++) {
            cout << users[i] << " is friends with: ";

            for (int j : adj[i]) {
                cout << users[j] << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    Graph g;

    g.addFriendship(0, 1);
    g.addFriendship(0, 2);
    g.addFriendship(1, 3);
    g.addFriendship(2, 4);
    g.addFriendship(3, 4);

    g.display();

    return 0;
}

