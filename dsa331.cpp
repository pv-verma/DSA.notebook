// Subarray Product Less Than K

#include <iostream>
#include <vector>
using namespace std;

int countSubarrays(vector<int>& a, int k) {
    if (k <= 1) return 0;                    // every product is at least 1
    long long prod = 1;
    int left = 0, count = 0;

    for (int right = 0; right < (int)a.size(); right++) {
        prod *= a[right];
        while (prod >= k) prod /= a[left++]; // shrink until the product fits again
        count += right - left + 1;           // every subarray ending at right that starts in [left, right]
    }
    return count;
}

int main() {
    vector<int> a = {10, 5, 2, 6};
    vector<int> b = {1, 2, 3};
    vector<int> c = {1, 1, 1};

    cout << countSubarrays(a, 100) << endl;
    cout << countSubarrays(b, 0) << endl;
    cout << countSubarrays(c, 2) << endl;
    return 0;
}