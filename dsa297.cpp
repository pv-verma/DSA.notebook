// Wildcard Matching

#include <iostream>
#include <string>
using namespace std;

bool isMatch(const string& s, const string& p) {
    int n = s.size(), m = p.size();
    int i = 0, j = 0, star = -1, mark = 0;

    while (i < n) {
        if (j < m && (p[j] == '?' || p[j] == s[i])) {
            i++;
            j++;
        } else if (j < m && p[j] == '*') {
            star = j;                    // remember the star, try matching it with nothing first
            mark = i;
            j++;
        } else if (star != -1) {
            j = star + 1;                // let the star swallow one more character
            mark++;
            i = mark;
        } else {
            return false;
        }
    }
    while (j < m && p[j] == '*') j++;    // leftover stars can match empty
    return j == m;
}

int main() {
    cout << isMatch("aa", "a") << endl;
    cout << isMatch("aa", "*") << endl;
    cout << isMatch("adceb", "*a*b") << endl;
    cout << isMatch("acdcb", "a*c?b") << endl;
    return 0;
}