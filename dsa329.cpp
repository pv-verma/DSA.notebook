// Time Based Key-Value Store

#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <iterator>
using namespace std;

class TimeMap {
    unordered_map<string, vector<pair<int, string>>> m;

public:
    void set(const string& key, const string& val, int t) {
        m[key].push_back({t, val});
    }

    string get(const string& key, int t) {
        auto it = m.find(key);
        if (it == m.end()) return "";

        auto& v = it->second;
        auto pos = upper_bound(v.begin(), v.end(), t,
            [](int time, const pair<int, string>& p) { return time < p.first; });

        if (pos == v.begin()) return "";               // every stored timestamp is later than t
        return prev(pos)->second;
    }
};

int main() {
    TimeMap store;

    store.set("foo", "bar", 1);
    cout << "[" << store.get("foo", 1) << "]" << endl;
    cout << "[" << store.get("foo", 3) << "]" << endl;

    store.set("foo", "bar2", 4);
    cout << "[" << store.get("foo", 4) << "]" << endl;
    cout << "[" << store.get("foo", 5) << "]" << endl;
    cout << "[" << store.get("foo", 0) << "]" << endl;
    cout << "[" << store.get("baz", 1) << "]" << endl;
    return 0;
}