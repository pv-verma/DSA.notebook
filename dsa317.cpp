// Decode String

#include <iostream>
#include <string>
#include <stack>
#include <cctype>
using namespace std;

string decode(const string& s) {
    stack<pair<string, int>> st;     // text before the '[' and the repeat count
    string cur;
    int num = 0;

    for (char c : s) {
        if (isdigit((unsigned char)c)) {
            num = num * 10 + (c - '0');
        } else if (c == '[') {
            st.push({cur, num});
            cur.clear();
            num = 0;
        } else if (c == ']') {
            pair<string, int> item = st.top();
            string prefix = item.first;
            int k = item.second;
            st.pop();
            string rep;
            for (int i = 0; i < k; i++) rep += cur;
            cur = prefix + rep;
        } else {
            cur.push_back(c);
        }
    }
    return cur;
}

int main() {
    cout << decode("3[a2[c]]") << endl;
    cout << decode("2[abc]3[cd]ef") << endl;
    cout << decode("10[x]") << endl;
    return 0;
}