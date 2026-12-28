// Surrounded Regions

#include <iostream>
#include <vector>
using namespace std;

void dfs(vector<vector<char>>& b, int r, int c) {
    int m = b.size(), n = b[0].size();
    if (r < 0 || c < 0 || r >= m || c >= n || b[r][c] != 'O') return;

    b[r][c] = 'S';                    // safe: connected to the border
    dfs(b, r + 1, c);
    dfs(b, r - 1, c);
    dfs(b, r, c + 1);
    dfs(b, r, c - 1);
}

void solve(vector<vector<char>>& b) {
    int m = b.size(), n = b[0].size();

    for (int i = 0; i < m; i++) { dfs(b, i, 0); dfs(b, i, n - 1); }
    for (int j = 0; j < n; j++) { dfs(b, 0, j); dfs(b, m - 1, j); }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (b[i][j] == 'O') b[i][j] = 'X';        // never reached from the border
            else if (b[i][j] == 'S') b[i][j] = 'O';   // restore the safe ones
        }
    }
}

int main() {
    vector<vector<char>> b = {
        {'X', 'X', 'X', 'X'},
        {'X', 'O', 'O', 'X'},
        {'X', 'X', 'O', 'X'},
        {'X', 'O', 'X', 'X'}
    };

    solve(b);

    for (auto& row : b) {
        for (char c : row) cout << c << " ";
        cout << endl;
    }
    return 0;
}