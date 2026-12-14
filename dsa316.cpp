// Zigzag Conversion

#include <iostream>
#include <string>
#include <vector>
using namespace std;

string convert(const string& s, int rows) {
    if (rows == 1 || rows >= (int)s.size()) return s;

    vector<string> r(rows);
    int row = 0, dir = 1;

    for (char c : s) {
        r[row].push_back(c);
        if (row == 0) dir = 1;
        else if (row == rows - 1) dir = -1;
        row += dir;
    }

    string res;
    for (auto& x : r) res += x;
    return res;
}

int main() {
    cout << convert("PAYPALISHIRING", 3) << endl;
    cout << convert("PAYPALISHIRING", 4) << endl;
    cout << convert("AB", 1) << endl;
    return 0;
}