// Longest Valid Parentheses

#include <iostream>
#include <string>
#include <stack>
#include <algorithm>
using namespace std;

int longestValid(const string& s) {
    stack<int> st;
    st.push(-1);                          // base index just before the string
    int best = 0;

    for (int i = 0; i < (int)s.size(); i++) {
        if (s[i] == '(') {
            st.push(i);
        } else {
            st.pop();
            if (st.empty()) st.push(i);                  // unmatched ')' becomes the new base
            else best = max(best, i - st.top());
        }
    }
    return best;
}

int main() {
    string tests[] = {"(()", ")()())", ""};
    for (auto& s : tests) cout << "\"" << s << "\" -> " << longestValid(s) << endl;
    return 0;
}