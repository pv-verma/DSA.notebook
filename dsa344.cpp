// Subarray Sums Divisible by K

#include <iostream>
#include <vector>
using namespace std;

int subarraysDivByK(vector<int>& a, int k) {
    vector<int> cnt(k, 0);                 // how many prefixes had each remainder
    cnt[0] = 1;                            // the empty prefix has remainder 0
    int sum = 0, res = 0;

    for (int x : a) {
        sum = ((sum + x) % k + k) % k;     // keep the remainder non-negative
        res += cnt[sum];                   // earlier prefixes with the same remainder
        cnt[sum]++;
    }
    return res;
}

int main() {
    vector<int> a = {4, 5, 0, -2, -3, 1};
    vector<int> b = {5};

    cout << subarraysDivByK(a, 5) << endl;
    cout << subarraysDivByK(b, 9) << endl;
    return 0;
}