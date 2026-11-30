// Distinct Subsequences

#include <iostream>
#include <string>
#include <vector>
using namespace std;

unsigned long long numDistinct(const string& s, const string& t) {
    int m = t.size();
    vector<unsigned long long> dp(m + 1, 0);   // dp[j] = ways to form the first j chars of t
    dp[0] = 1;                                 // one way to form the empty string

    for (char c : s) {
        for (int j = m; j >= 1; j--) {         // backwards so each char of s is used once
            if (c == t[j - 1]) dp[j] += dp[j - 1];
        }
    }
    return dp[m];
}

int main() {
    cout << numDistinct("rabbbit", "rabbit") << endl;
    cout << numDistinct("babgbag", "bag") << endl;
    return 0;
}