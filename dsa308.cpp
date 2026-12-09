// Perfect Squares (DP)

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

int numSquares(int n) {
    vector<int> dp(n + 1, INT_MAX);
    dp[0] = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j * j <= i; j++) {
            dp[i] = min(dp[i], dp[i - j * j] + 1);
        }
    }
    return dp[n];
}

int main() {
    int tests[] = {12, 13, 1, 7};
    for (int n : tests) cout << n << " -> " << numSquares(n) << endl;
    return 0;
}