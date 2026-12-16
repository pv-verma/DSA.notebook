// Backspace String Compare

#include <iostream>
#include <string>
using namespace std;

int nextValid(const string& s, int i) {
    int skip = 0;
    while (i >= 0) {
        if (s[i] == '#') { skip++; i--; }
        else if (skip > 0) { skip--; i--; }
        else break;
    }
    return i;                                 // index of the next surviving char, or -1
}

bool backspaceCompare(const string& a, const string& b) {
    int i = a.size() - 1, j = b.size() - 1;

    while (true) {
        i = nextValid(a, i);
        j = nextValid(b, j);

        if (i < 0 || j < 0) return i < 0 && j < 0;
        if (a[i] != b[j]) return false;
        i--;
        j--;
    }
}

int main() {
    cout << (backspaceCompare("ab#c", "ad#c") ? "Yes" : "No") << endl;
    cout << (backspaceCompare("ab##", "c#d#") ? "Yes" : "No") << endl;
    cout << (backspaceCompare("a#c", "b") ? "Yes" : "No") << endl;
    return 0;
}