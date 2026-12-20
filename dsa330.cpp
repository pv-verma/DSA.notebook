//  Restore IP Addresses

#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool valid(const string& s, int start, int len) {
    if (len > 1 && s[start] == '0') return false;       // "0" is fine, "01" is not
    return stoi(s.substr(start, len)) <= 255;
}

void bt(const string& s, int start, int parts, string& cur, vector<string>& res) {
    int n = s.size();

    if (parts == 4) {
        if (start == n) res.push_back(cur.substr(0, cur.size() - 1));   // drop the trailing dot
        return;
    }

    for (int len = 1; len <= 3 && start + len <= n; len++) {
        if (!valid(s, start, len)) continue;

        int old = cur.size();
        cur += s.substr(start, len) + ".";
        bt(s, start + len, parts + 1, cur, res);
        cur.resize(old);                                // undo
    }
}

vector<string> restoreIp(const string& s) {
    vector<string> res;
    string cur;
    bt(s, 0, 0, cur, res);
    return res;
}

int main() {
    string tests[] = {"25525511135", "0000", "101023"};

    for (auto& s : tests) {
        cout << s << ":" << endl;
        for (auto& ip : restoreIp(s)) cout << "  " << ip << endl;
    }
    return 0;
}