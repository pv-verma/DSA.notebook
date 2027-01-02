// K Closest Points to the Origin

#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

vector<pair<int, int>> kClosest(vector<pair<int, int>>& pts, int k) {
    priority_queue<pair<long long, int>> pq;      // max-heap of {squared distance, index}

    for (int i = 0; i < (int)pts.size(); i++) {
        long long x = pts[i].first, y = pts[i].second;
        pq.push({x * x + y * y, i});               // squared distance, no sqrt needed
        if ((int)pq.size() > k) pq.pop();          // drop the farthest so far
    }

    vector<pair<int, int>> res;
    while (!pq.empty()) {
        res.push_back(pts[pq.top().second]);
        pq.pop();
    }
    reverse(res.begin(), res.end());               // closest first
    return res;
}

int main() {
    vector<pair<int, int>> a = {{3, 3}, {5, -1}, {-2, 4}};
    vector<pair<int, int>> b = {{1, 3}, {-2, 2}};

    for (auto& p : kClosest(a, 2)) cout << "(" << p.first << "," << p.second << ") ";
    cout << endl;
    for (auto& p : kClosest(b, 1)) cout << "(" << p.first << "," << p.second << ") ";
    cout << endl;
    return 0;
}