// Multiply Strings

#include <iostream>
#include <string>
#include <vector>
using namespace std;

string multiply(const string& a, const string& b) {
    if (a == "0" || b == "0") return "0";

    int m = a.size(), n = b.size();
    vector<int> d(m + n, 0);                      // the product has at most m + n digits

    for (int i = m - 1; i >= 0; i--) {
        for (int j = n - 1; j >= 0; j--) {
            int mul = (a[i] - '0') * (b[j] - '0');
            int sum = mul + d[i + j + 1];
            d[i + j + 1] = sum % 10;
            d[i + j] += sum / 10;                 // carry goes one position left
        }
    }

    string res;
    for (int x : d) {
        if (res.empty() && x == 0) continue;      // skip leading zeros
        res.push_back('0' + x);
    }
    return res;
}

int main() {
    cout << multiply("123", "456") << endl;
    cout << multiply("99", "99") << endl;
    cout << multiply("0", "52") << endl;
    return 0;
}