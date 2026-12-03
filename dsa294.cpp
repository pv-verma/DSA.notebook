// Pacific Atlantic Water Flow

#include <iostream>
#include <vector>
using namespace std;

void dfs(vector<vector<int>>& h, vector<vector<bool>>& seen, int r, int c) {
    seen[r][c] = true;
    int m = h.size(), n = h[0].size();
    const int dr[] = {1, -1, 0, 0};
    const int dc[] = {0, 0, 1, -1};

    for (int d = 0; d < 4; d++) {
        int nr = r + dr[d], nc = c + dc[d];
        if (nr >= 0 && nc >= 0 && nr < m && nc < n &&
            !seen[nr][nc] && h[nr][nc] >= h[r][c]) {      // walk uphill, the reverse of the flow
            dfs(h, seen, nr, nc);
        }
    }
}

int main() {
    vector<vector<int>> h = {
        {1, 2, 2, 3, 5},
        {3, 2, 3, 4, 4},
        {2, 4, 5, 3, 1},
        {6, 7, 1, 4, 5},
        {5, 1, 1, 2, 4}
    };
    int m = h.size(), n = h[0].size();

    vector<vector<bool>> pac(m, vector<bool>(n, false));
    vector<vector<bool>> atl(m, vector<bool>(n, false));

    for (int i = 0; i < m; i++) {
        if (!pac[i][0]) dfs(h, pac, i, 0);
        if (!atl[i][n - 1]) dfs(h, atl, i, n - 1);
    }
    for (int j = 0; j < n; j++) {
        if (!pac[0][j]) dfs(h, pac, 0, j);
        if (!atl[m - 1][j]) dfs(h, atl, m - 1, j);
    }

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            if (pac[i][j] && atl[i][j]) cout << "(" << i << "," << j << ") ";
    cout << endl;
    return 0;
}