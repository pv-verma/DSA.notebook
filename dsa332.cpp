// Longest Mountain in an Array

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int longestMountain(vector<int>& a) {
    int n = a.size(), best = 0, i = 1;

    while (i < n - 1) {
        if (a[i - 1] < a[i] && a[i] > a[i + 1]) {      // i is a peak
            int l = i - 1, r = i + 1;
            while (l > 0 && a[l - 1] < a[l]) l--;      // walk down the left slope
            while (r < n - 1 && a[r] > a[r + 1]) r++;  // walk down the right slope
            best = max(best, r - l + 1);
            i = r;                                     // nothing before r can start a new peak
        } else {
            i++;
        }
    }
    return best;
}

int main() {
    vector<int> a = {2, 1, 4, 7, 3, 2, 5};
    vector<int> b = {2, 2, 2};
    vector<int> c = {0, 1, 2, 3, 4, 5, 4, 3, 2, 1, 0};

    cout << longestMountain(a) << endl;
    cout << longestMountain(b) << endl;
    cout << longestMountain(c) << endl;
    return 0;
}