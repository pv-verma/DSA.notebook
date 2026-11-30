// Palindrome Partitioning

#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool isPal(const string& s, int l, int r) {
    while (l < r) {
        if (s[l++] != s[r--]) return false;
    }
    return true;
}

void bt(const string& s, int start, vector<string>& cur, vector<vector<string>>& res) {
    if (start == (int)s.size()) {
        res.push_back(cur);
        return;
    }

    for (int end = start; end < (int)s.size(); end++) {
        if (isPal(s, start, end)) {                       // only extend with palindromic pieces
            cur.push_back(s.substr(start, end - start + 1));
            bt(s, end + 1, cur, res);
            cur.pop_back();
        }
    }
}

int main() {
    string tests[] = {"aab", "aba"};

    for (auto& s : tests) {
        vector<vector<string>> res;
        vector<string> cur;
        bt(s, 0, cur, res);

        cout << s << ":" << endl;
        for (auto& p : res) {
            for (auto& piece : p) cout << piece << " ";
            cout << endl;
        }
    }
    return 0;
}