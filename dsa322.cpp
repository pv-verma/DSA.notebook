// ivide Two Integers Without *, / or %

#include <iostream>
#include <climits>
#include <cstdlib>
using namespace std;

int divide(int dividend, int divisor) {
    if (dividend == INT_MIN && divisor == -1) return INT_MAX;   // the one case that overflows

    long long a = llabs((long long)dividend);
    long long b = llabs((long long)divisor);
    long long q = 0;

    for (int i = 31; i >= 0; i--) {
        if ((a >> i) >= b) {              // b shifted left by i still fits into a
            a -= (b << i);
            q += (1LL << i);
        }
    }
    return ((dividend < 0) ^ (divisor < 0)) ? (int)(-q) : (int)q;
}

int main() {
    cout << divide(10, 3) << endl;
    cout << divide(7, -3) << endl;
    cout << divide(INT_MIN, -1) << endl;
    cout << divide(1, 1) << endl;
    return 0;
}