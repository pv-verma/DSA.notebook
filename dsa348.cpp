// Split Array Largest Sum

#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
using namespace std;

bool canSplit(vector<int>& a, int m, long long cap) {
    int parts = 1;
    long long cur = 0;

    for (int x : a) {
        if (cur + x > cap) {      // start a new part
            parts++;
            cur = x;
        } else {
            cur += x;
        }
    }
    return parts <= m;
}

long long splitArray(vector<int>& a, int m) {
    long long lo = *max_element(a.begin(), a.end());     // no part can be smaller than the biggest element
    long long hi = accumulate(a.begin(), a.end(), 0LL);  // one part holding everything

    while (lo < hi) {
        long long mid = lo + (hi - lo) / 2;
        if (canSplit(a, m, mid)) hi = mid;
        else lo = mid + 1;
    }
    return lo;
}

int main() {
    vector<int> a = {7, 2, 5, 10, 8};
    vector<int> b = {1, 2, 3, 4, 5};
    vector<int> c = {1, 4, 4};

    cout << splitArray(a, 2) << endl;
    cout << splitArray(b, 2) << endl;
    cout << splitArray(c, 3) << endl;
    return 0;
}