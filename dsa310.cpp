// Insert, Delete, GetRandom in O(1)

#include <iostream>
#include <vector>
#include <unordered_map>
#include <cstdlib>
using namespace std;

class RandomSet {
    vector<int> a;
    unordered_map<int, int> pos;                   // value -> index in a

public:
    bool insert(int v) {
        if (pos.count(v)) return false;
        pos[v] = a.size();
        a.push_back(v);
        return true;
    }

    bool remove(int v) {
        auto it = pos.find(v);
        if (it == pos.end()) return false;

        int idx = it->second;
        int last = a.back();
        a[idx] = last;                             // overwrite the removed slot with the last value
        pos[last] = idx;
        a.pop_back();
        pos.erase(v);                              // erase after updating, so v == last still works
        return true;
    }

    int getRandom() { return a[rand() % a.size()]; }
};

int main() {
    RandomSet s;

    cout << "insert 1: " << s.insert(1) << endl;
    cout << "insert 2: " << s.insert(2) << endl;
    cout << "insert 2 again: " << s.insert(2) << endl;
    cout << "remove 1: " << s.remove(1) << endl;
    cout << "remove 3: " << s.remove(3) << endl;
    cout << "random: " << s.getRandom() << endl;
    return 0;
}