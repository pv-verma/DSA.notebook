// Triangle Minimum Path Sum

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int minimumTotal(vector<vector<int>>& t) {
    int n = t.size();
    vector<int> dp = t[n - 1];                     // start from the bottom row

    for (int i = n - 2; i >= 0; i--) {
        for (int j = 0; j <= i; j++) {
            dp[j] = t[i][j] + min(dp[j], dp[j + 1]);
        }
    }
    return dp[0];
}

int main() {
    vector<vector<int>> a = {{2}, {3, 4}, {6, 5, 7}, {4, 1, 8, 3}};
    vector<vector<int>> b = {{-10}};

    cout << minimumTotal(a) << endl;
    cout << minimumTotal(b) << endl;
    return 0;
}