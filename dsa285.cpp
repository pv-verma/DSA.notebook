// Add Two Integers Without Using +

#include <iostream>
using namespace std;

int add(int a, int b) {
    unsigned x = a, y = b;               // unsigned avoids undefined behavior on shifts

    while (y != 0) {
        unsigned carry = (x & y) << 1;   // positions where both bits are 1 carry left
        x = x ^ y;                       // sum without carries
        y = carry;
    }
    return (int)x;
}

int main() {
    cout << add(5, 7) << endl;
    cout << add(-3, 10) << endl;
    cout << add(-4, -6) << endl;
    return 0;
}