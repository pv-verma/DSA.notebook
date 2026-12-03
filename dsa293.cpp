// Detect a Cycle in a Directed Graph

#include <iostream>
#include <vector>
using namespace std;

bool dfs(int u, vector<vector<int>>& adj, vector<int>& state) {
    state[u] = 1;                               // 1 = on the current path
    for (int v : adj[u]) {
        if (state[v] == 1) return true;         // back to a node still on the path
        if (state[v] == 0 && dfs(v, adj, state)) return true;
    }
    state[u] = 2;                               // 2 = fully explored
    return false;
}

bool hasCycle(int n, vector<pair<int, int>>& edges) {
    vector<vector<int>> adj(n);
    for (auto& e : edges) adj[e.first].push_back(e.second);

    vector<int> state(n, 0);
    for (int i = 0; i < n; i++) {
        if (state[i] == 0 && dfs(i, adj, state)) return true;
    }
    return false;
}

int main() {
    vector<pair<int, int>> diamond = {{0, 1}, {0, 2}, {1, 3}, {2, 3}};
    vector<pair<int, int>> loop = {{0, 1}, {1, 2}, {2, 0}};

    cout << "Diamond: " << (hasCycle(4, diamond) ? "Cycle" : "No cycle") << endl;
    cout << "Loop: " << (hasCycle(3, loop) ? "Cycle" : "No cycle") << endl;
    return 0;
}