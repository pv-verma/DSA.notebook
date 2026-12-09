// Remove Duplicates From a Sorted Array, Keep At Most Two

#include <iostream>
#include <vector>
using namespace std;

int removeDup(vector<int>& a) {
    int w = 0;                                     // next write position

    for (int x : a) {
        if (w < 2 || x != a[w - 2]) {              // different from the value two slots back
            a[w++] = x;
        }
    }
    return w;
}

int main() {
    vector<int> a = {1, 1, 1, 2, 2, 3};
    vector<int> b = {0, 0, 1, 1, 1, 1, 2, 3, 3};

    int la = removeDup(a);
    for (int i = 0; i < la; i++) cout << a[i] << " ";
    cout << endl;

    int lb = removeDup(b);
    for (int i = 0; i < lb; i++) cout << b[i] << " ";
    cout << endl;
    return 0;
}