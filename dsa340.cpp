// Excel Sheet Column Title

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string columnTitle(int n) {
    string s;
    while (n > 0) {
        n--;                           // shift to 0-based so Z is 25, not 0
        s.push_back('A' + n % 26);
        n /= 26;
    }
    reverse(s.begin(), s.end());
    return s;
}

int main() {
    int tests[] = {1, 26, 27, 52, 701};
    for (int n : tests) cout << n << " -> " << columnTitle(n) << endl;
    return 0;
}