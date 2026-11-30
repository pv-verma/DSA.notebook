// Find the Duplicate Number (Floyd on an Array)

#include <iostream>
#include <vector>
using namespace std;

int findDuplicate(vector<int>& a) {
    int slow = a[0], fast = a[0];

    do {                                  // phase 1: meet somewhere inside the cycle
        slow = a[slow];
        fast = a[a[fast]];
    } while (slow != fast);

    slow = a[0];                          // phase 2: walk to the cycle entrance
    while (slow != fast) {
        slow = a[slow];
        fast = a[fast];
    }
    return slow;
}

int main() {
    vector<int> a = {1, 3, 4, 2, 2};
    vector<int> b = {3, 1, 3, 4, 2};

    cout << findDuplicate(a) << endl;
    cout << findDuplicate(b) << endl;
    return 0;
}