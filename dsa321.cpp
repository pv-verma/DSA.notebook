// Fraction to Recurring Decimal

#include <iostream>
#include <string>
#include <unordered_map>
#include <cstdlib>
using namespace std;

string fractionToDecimal(long long num, long long den) {
    if (num == 0) return "0";

    string res;
    if ((num < 0) ^ (den < 0)) res += "-";
    num = llabs(num);
    den = llabs(den);

    res += to_string(num / den);
    long long rem = num % den;
    if (rem == 0) return res;

    res += ".";
    unordered_map<long long, int> seen;           // remainder -> position in res

    while (rem != 0) {
        if (seen.count(rem)) {
            res.insert(seen[rem], "(");
            res += ")";
            break;
        }
        seen[rem] = res.size();
        rem *= 10;
        res += to_string(rem / den);
        rem %= den;
    }
    return res;
}

int main() {
    cout << fractionToDecimal(1, 2) << endl;
    cout << fractionToDecimal(2, 1) << endl;
    cout << fractionToDecimal(4, 333) << endl;
    cout << fractionToDecimal(1, 6) << endl;
    cout << fractionToDecimal(-50, 8) << endl;
    return 0;
}