// Single Number II

#include <iostream>
#include <vector>
using namespace std;

int singleNumber(vector<int>& a) {
    unsigned res = 0;

    for (int b = 0; b < 32; b++) {
        int sum = 0;
        for (int x : a) sum += (x >> b) & 1;          // how many numbers have bit b set
        if (sum % 3) res |= (1u << b);                // leftover means the single number has it
    }
    return (int)res;
}

int main() {
    vector<int> a = {2, 2, 3, 2};
    vector<int> b = {0, 1, 0, 1, 0, 1, 99};
    vector<int> c = {3, 3, 3, -7};

    cout << singleNumber(a) << endl;
    cout << singleNumber(b) << endl;
    cout << singleNumber(c) << endl;
    return 0;
}