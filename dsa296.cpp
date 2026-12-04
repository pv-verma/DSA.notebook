// Interleaving String

#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool isInterleave(const string& a, const string& b, const string& c) {
    int m = a.size(), n = b.size();
    if (m + n != (int)c.size()) return false;

    vector<vector<bool>> dp(m + 1, vector<bool>(n + 1, false));   // dp[i][j]: first i of a and j of b build c[0..i+j)
    dp[0][0] = true;

    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            if (i > 0 && dp[i - 1][j] && a[i - 1] == c[i + j - 1]) dp[i][j] = true;
            if (j > 0 && dp[i][j - 1] && b[j - 1] == c[i + j - 1]) dp[i][j] = true;
        }
    }
    return dp[m][n];
}

int main() {
    cout << (isInterleave("aabcc", "dbbca", "aadbbcbcac") ? "Yes" : "No") << endl;
    cout << (isInterleave("aabcc", "dbbca", "aadbbbaccc") ? "Yes" : "No") << endl;
    return 0;
}