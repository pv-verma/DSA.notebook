// Design Browser History

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class BrowserHistory {
    vector<string> pages;
    int cur = 0;

public:
    BrowserHistory(const string& home) { pages.push_back(home); }

    void visit(const string& url) {
        pages.resize(cur + 1);             // drop every page ahead of the current one
        pages.push_back(url);
        cur++;
    }

    string back(int steps) {
        cur = max(0, cur - steps);         // clamp at the first page
        return pages[cur];
    }

    string forward(int steps) {
        cur = min((int)pages.size() - 1, cur + steps);   // clamp at the last page
        return pages[cur];
    }
};

int main() {
    BrowserHistory h("a.com");
    h.visit("b.com");
    h.visit("c.com");
    h.visit("d.com");

    cout << h.back(1) << endl;
    cout << h.back(1) << endl;
    cout << h.forward(1) << endl;

    h.visit("e.com");                      // d.com is gone for good
    cout << h.forward(2) << endl;
    cout << h.back(7) << endl;
    return 0;
}