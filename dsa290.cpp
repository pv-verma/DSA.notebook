// Median of Two Sorted Arrays

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

double findMedian(vector<int>& a, vector<int>& b) {
    if (a.size() > b.size()) return findMedian(b, a);   // binary search on the smaller one

    int m = a.size(), n = b.size();
    int lo = 0, hi = m;

    while (lo <= hi) {
        int i = (lo + hi) / 2;               // elements taken from a for the left half
        int j = (m + n + 1) / 2 - i;         // elements taken from b for the left half

        int aL = (i == 0) ? INT_MIN : a[i - 1];
        int aR = (i == m) ? INT_MAX : a[i];
        int bL = (j == 0) ? INT_MIN : b[j - 1];
        int bR = (j == n) ? INT_MAX : b[j];

        if (aL <= bR && bL <= aR) {          // the cut is valid
            if ((m + n) % 2) return max(aL, bL);
            return (max(aL, bL) + min(aR, bR)) / 2.0;
        }
        if (aL > bR) hi = i - 1;
        else lo = i + 1;
    }
    return 0;
}

int main() {
    vector<int> a = {1, 3}, b = {2};
    vector<int> c = {1, 2}, d = {3, 4};

    cout << findMedian(a, b) << endl;
    cout << findMedian(c, d) << endl;
    return 0;
}