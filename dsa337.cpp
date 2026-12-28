// Alien Dictionary

#include <iostream>
#include <string>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

string alienOrder(const vector<string>& words) {
    bool present[26] = {false};
    bool edge[26][26] = {};
    int indeg[26] = {0};

    for (auto& w : words)
        for (char c : w) present[c - 'a'] = true;

    for (size_t i = 0; i + 1 < words.size(); i++) {
        const string& a = words[i];
        const string& b = words[i + 1];
        size_t len = min(a.size(), b.size()), j = 0;

        while (j < len && a[j] == b[j]) j++;
        if (j == len) {
            if (a.size() > b.size()) return "";      // "abc" cannot come before "ab"
            continue;
        }
        int u = a[j] - 'a', v = b[j] - 'a';           // first difference gives one ordering rule
        if (!edge[u][v]) {
            edge[u][v] = true;
            indeg[v]++;
        }
    }

    queue<int> q;
    int total = 0;
    for (int i = 0; i < 26; i++) {
        if (present[i]) {
            total++;
            if (indeg[i] == 0) q.push(i);
        }
    }

    string res;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        res.push_back('a' + u);
        for (int v = 0; v < 26; v++) {
            if (edge[u][v] && --indeg[v] == 0) q.push(v);
        }
    }
    return (int)res.size() == total ? res : "";       // a shortfall means a cycle
}

int main() {
    vector<vector<string>> tests = {
        {"wrt", "wrf", "er", "ett", "rftt"},
        {"z", "x", "z"},
        {"abc", "ab"}
    };

    for (auto& t : tests) {
        string r = alienOrder(t);
        cout << (r.empty() ? "(invalid)" : r) << endl;
    }
    return 0;
}