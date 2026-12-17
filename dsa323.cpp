// Minimum Swaps to Sort an Array

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int minSwaps(vector<int>& a) {
    int n = a.size();
    vector<pair<int, int>> v(n);                  // {value, original index}
    for (int i = 0; i < n; i++) v[i] = {a[i], i};
    sort(v.begin(), v.end());

    vector<bool> vis(n, false);
    int swaps = 0;

    for (int i = 0; i < n; i++) {
        if (vis[i] || v[i].second == i) continue; // already in place, or already counted

        int len = 0, j = i;
        while (!vis[j]) {                         // walk one cycle of misplaced elements
            vis[j] = true;
            j = v[j].second;
            len++;
        }
        swaps += len - 1;
    }
    return swaps;
}

int main() {
    vector<int> a = {4, 3, 2, 1};
    vector<int> b = {1, 5, 4, 3, 2};
    vector<int> c = {1, 2, 3};

    cout << minSwaps(a) << endl;
    cout << minSwaps(b) << endl;
    cout << minSwaps(c) << endl;
    return 0;
}