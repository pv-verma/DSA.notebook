// Asteroid Collision

#include <iostream>
#include <vector>
using namespace std;

vector<int> asteroidCollision(vector<int>& a) {
    vector<int> st;                                   // survivors so far

    for (int x : a) {
        bool alive = true;

        while (alive && x < 0 && !st.empty() && st.back() > 0) {
            if (st.back() < -x) st.pop_back();        // top is smaller, it explodes
            else if (st.back() == -x) {               // equal, both explode
                st.pop_back();
                alive = false;
            }
            else alive = false;                       // the incoming one is smaller
        }
        if (alive) st.push_back(x);
    }
    return st;
}

void show(vector<int> a) {
    vector<int> r = asteroidCollision(a);
    if (r.empty()) cout << "(none)";
    for (int x : r) cout << x << " ";
    cout << endl;
}

int main() {
    show({5, 10, -5});
    show({8, -8});
    show({10, 2, -5});
    show({-2, -1, 1, 2});
    return 0;
}