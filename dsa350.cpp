// Remove Duplicate Letters (Smallest Subsequence)

#include <iostream>
#include <string>
using namespace std;

string removeDuplicateLetters(const string& s) {
    int n = s.size();
    int last[26];
    bool inStack[26] = {false};
    for (int i = 0; i < n; i++) last[s[i] - 'a'] = i;

    string st;
    for (int i = 0; i < n; i++) {
        int c = s[i] - 'a';
        if (inStack[c]) continue;                 // already placed in the best position so far

        while (!st.empty() && st.back() > s[i] && last[st.back() - 'a'] > i) {
            inStack[st.back() - 'a'] = false;     // a bigger letter that appears again later can go
            st.pop_back();
        }
        st.push_back(s[i]);
        inStack[c] = true;
    }
    return st;
}

int main() {
    cout << removeDuplicateLetters("bcabc") << endl;
    cout << removeDuplicateLetters("cbacdcbc") << endl;
    cout << removeDuplicateLetters("abacb") << endl;
    return 0;
}