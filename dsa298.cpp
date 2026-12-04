// First Missing Positive

#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int firstMissingPositive(vector<int> a) {
    int n = a.size();

    for (int i = 0; i < n; i++) {
        // value v belongs at index v - 1, keep swapping until the slot is right
        while (a[i] > 0 && a[i] <= n && a[a[i] - 1] != a[i]) {
            swap(a[i], a[a[i] - 1]);
        }
    }
    for (int i = 0; i < n; i++) {
        if (a[i] != i + 1) return i + 1;
    }
    return n + 1;
}

int main() {
    cout << firstMissingPositive({1, 2, 0}) << endl;
    cout << firstMissingPositive({3, 4, -1, 1}) << endl;
    cout << firstMissingPositive({7, 8, 9, 11, 12}) << endl;
    return 0;
}