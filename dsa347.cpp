// Maximum Sum Circular Subarray

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxCircular(vector<int>& a) {
    int total = 0;
    int curMax = 0, best = a[0];
    int curMin = 0, worst = a[0];

    for (int x : a) {
        total += x;
        curMax = max(x, curMax + x);
        best = max(best, curMax);           // best normal subarray
        curMin = min(x, curMin + x);
        worst = min(worst, curMin);         // worst normal subarray
    }

    if (best < 0) return best;              // all negative: wrapping would mean taking nothing
    return max(best, total - worst);        // wrapping = everything except the worst middle stretch
}

int main() {
    vector<int> a = {1, -2, 3, -2};
    vector<int> b = {5, -3, 5};
    vector<int> c = {-3, -2, -3};

    cout << maxCircular(a) << endl;
    cout << maxCircular(b) << endl;
    cout << maxCircular(c) << endl;
    return 0;
}