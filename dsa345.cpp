// Reverse Bits

#include <iostream>
#include <cstdint>
using namespace std;

uint32_t reverseBits(uint32_t n) {
    uint32_t r = 0;
    for (int i = 0; i < 32; i++) {
        r = (r << 1) | (n & 1);            // push the lowest bit of n onto r
        n >>= 1;
    }
    return r;
}

int main() {
    cout << reverseBits(43261596u) << endl;
    cout << reverseBits(4294967293u) << endl;
    return 0;
}