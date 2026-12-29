// Integer Square Root (Binary Search)

#include <iostream>
#include <climits>
using namespace std;

int mySqrt(int x) {
    long long lo = 0, hi = x;

    while (lo <= hi) {
        long long mid = lo + (hi - lo) / 2;
        if (mid * mid <= x) lo = mid + 1;    // mid still fits, look higher
        else hi = mid - 1;
    }
    return (int)hi;                          // hi ends on the largest value that fits
}

int main() {
    int tests[] = {0, 4, 8, INT_MAX};
    for (int x : tests) cout << "sqrt(" << x << ") = " << mySqrt(x) << endl;
    return 0;
}