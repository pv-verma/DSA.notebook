// All Paths From Source to Target (DAG)

#include <iostream>
#include <vector>
using namespace std;

void dfs(int u, vector<vector<int>>& g, vector<int>& path, vector<vector<int>>& res) {
    path.push_back(u);

    if (u == (int)g.size() - 1) res.push_back(path);
    else {
        for (int v : g[u]) dfs(v, g, path, res);
    }
    path.pop_back();                               // undo on the way back
}

void run(vector<vector<int>> g) {
    vector<vector<int>> res;
    vector<int> path;
    dfs(0, g, path, res);

    for (auto& p : res) {
        for (int x : p) cout << x << " ";
        cout << endl;
    }
    cout << "---" << endl;
}

int main() {
    run({{1, 2}, {3}, {3}, {}});
    run({{4, 3, 1}, {3, 2, 4}, {3}, {4}, {}});
    return 0;
}