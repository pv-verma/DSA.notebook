// Online Stock Span

#include <iostream>
#include <stack>
using namespace std;

class StockSpanner {
    stack<pair<int, int>> st;              // {price, span that price already covers}

public:
    int next(int price) {
        int span = 1;
        while (!st.empty() && st.top().first <= price) {
            span += st.top().second;       // absorb everything that smaller price had absorbed
            st.pop();
        }
        st.push({price, span});
        return span;
    }
};

int main() {
    StockSpanner s;
    int prices[] = {100, 80, 60, 70, 60, 75, 85};

    for (int p : prices) cout << s.next(p) << " ";
    cout << endl;
    return 0;
}