// Kth Permutation Sequence

#include <iostream>
#include <string>
#include <vector>
using namespace std;

string kthPermutation(int n, int k) {
    vector<int> fact(n, 1);
    for (int i = 1; i < n; i++) fact[i] = fact[i - 1] * i;    // fact[i] = i!

    vector<char> digits;
    for (int i = 1; i <= n; i++) digits.push_back('0' + i);

    k--;                                                      // switch to 0-based
    string res;

    for (int i = n - 1; i >= 0; i--) {
        int idx = k / fact[i];                                // which block of (i)! permutations
        res.push_back(digits[idx]);
        digits.erase(digits.begin() + idx);                   // each digit can be used once
        k %= fact[i];
    }
    return res;
}

int main() {
    cout << kthPermutation(3, 1) << endl;
    cout << kthPermutation(3, 3) << endl;
    cout << kthPermutation(4, 9) << endl;
    return 0;
}