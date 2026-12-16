// Valid Palindrome II

#include <iostream>
#include <string>
using namespace std;

bool isPal(const string& s, int l, int r) {
    while (l < r) {
        if (s[l++] != s[r--]) return false;
    }
    return true;
}

bool validPalindrome(const string& s) {
    int l = 0, r = s.size() - 1;

    while (l < r) {
        if (s[l] != s[r]) {
            return isPal(s, l + 1, r) || isPal(s, l, r - 1);   // skip the left char or the right char
        }
        l++;
        r--;
    }
    return true;
}

int main() {
    string tests[] = {"abca", "abbca", "abc"};
    for (auto& s : tests) {
        cout << s << ": " << (validPalindrome(s) ? "Yes" : "No") << endl;
    }
    return 0;
}