// Basic Calculator (Plus, Minus, Parentheses)

#include <iostream>
#include <string>
#include <stack>
#include <cctype>
using namespace std;

long long calculate(const string& s) {
    long long res = 0, num = 0;
    int sign = 1;
    stack<pair<long long, int>> st;              // saved result and sign before each '('

    for (char c : s) {
        if (isdigit((unsigned char)c)) {
            num = num * 10 + (c - '0');
        } else if (c == '+' || c == '-') {
            res += sign * num;
            num = 0;
            sign = (c == '+') ? 1 : -1;
        } else if (c == '(') {
            st.push({res, sign});
            res = 0;
            sign = 1;
        } else if (c == ')') {
            res += sign * num;
            num = 0;
            res = st.top().first + st.top().second * res;   // apply the sign that was in front of '('
            st.pop();
            sign = 1;
        }
    }
    return res + sign * num;
}

int main() {
    cout << calculate("1 + 1") << endl;
    cout << calculate(" 2-1 + 2 ") << endl;
    cout << calculate("(1+(4+5+2)-3)+(6+8)") << endl;
    cout << calculate("-(2+3)") << endl;
    return 0;
}