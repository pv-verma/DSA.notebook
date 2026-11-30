// Single Element in a Sorted Array

#include <iostream>
#include <vector>
using namespace std;

int singleNonDuplicate(vector<int>& a) {
    int lo = 0, hi = a.size() - 1;

    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (mid % 2 == 1) mid--;               // force mid to an even index

        if (a[mid] == a[mid + 1]) lo = mid + 2;   // pairs are still aligned, answer is to the right
        else hi = mid;                            // alignment already broke, answer is at mid or left
    }
    return a[lo];
}

int main() {
    vector<int> a = {1, 1, 2, 3, 3, 4, 4, 8, 8};
    vector<int> b = {3, 3, 7, 7, 10, 11, 11};

    cout << singleNonDuplicate(a) << endl;
    cout << singleNonDuplicate(b) << endl;
    return 0;
}