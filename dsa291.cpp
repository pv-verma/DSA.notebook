// Find All Anagrams in a String

#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<int> findAnagrams(const string& s, const string& p) {
    vector<int> res;
    int n = s.size(), m = p.size();
    if (n < m) return res;

    int cnt[26] = {0};
    for (char c : p) cnt[c - 'a']++;
    int need = m;                              // letters still missing from the window

    for (int i = 0; i < n; i++) {
        if (cnt[s[i] - 'a']-- > 0) need--;     // this letter was still needed
        if (i >= m) {
            if (++cnt[s[i - m] - 'a'] > 0) need++;   // a needed letter just left the window
        }
        if (need == 0) res.push_back(i - m + 1);
    }
    return res;
}

int main() {
    for (int x : findAnagrams("cbaebabacd", "abc")) cout << x << " ";
    cout << endl;
    for (int x : findAnagrams("abab", "ab")) cout << x << " ";
    cout << endl;
    return 0;
}