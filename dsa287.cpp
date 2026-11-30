// Largest Number From an Array

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

string largestNumber(vector<int>& nums) {
    vector<string> s;
    for (int x : nums) s.push_back(to_string(x));

    sort(s.begin(), s.end(), [](const string& a, const string& b) {
        return a + b > b + a;             // whichever order gives the bigger joined string goes first
    });

    if (s[0] == "0") return "0";          // all zeros would otherwise print "000"

    string res;
    for (auto& x : s) res += x;
    return res;
}

int main() {
    vector<int> a = {3, 30, 34, 5, 9};
    vector<int> b = {10, 2};
    vector<int> c = {0, 0};

    cout << largestNumber(a) << endl;
    cout << largestNumber(b) << endl;
    cout << largestNumber(c) << endl;
    return 0;
}