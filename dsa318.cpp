// Remove K Digits

#include <iostream>
#include <string>
using namespace std;

string removeKdigits(string num, int k) {
    string st;                                   // kept digits, used as a stack

    for (char c : num) {
        while (k > 0 && !st.empty() && st.back() > c) {
            st.pop_back();                       // a bigger digit before a smaller one must go
            k--;
        }
        st.push_back(c);
    }
    while (k > 0 && !st.empty()) {               // digits already increasing, drop from the end
        st.pop_back();
        k--;
    }

    int i = 0;
    while (i < (int)st.size() && st[i] == '0') i++;
    st = st.substr(i);
    return st.empty() ? "0" : st;
}

int main() {
    cout << removeKdigits("1432219", 3) << endl;
    cout << removeKdigits("10200", 1) << endl;
    cout << removeKdigits("10", 2) << endl;
    return 0;
}