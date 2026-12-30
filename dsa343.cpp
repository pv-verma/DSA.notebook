// Corporate Flight Bookings (Difference Array)

#include <iostream>
#include <vector>
using namespace std;

vector<int> flightBookings(vector<vector<int>>& bookings, int n) {
    vector<int> diff(n + 1, 0);

    for (auto& b : bookings) {
        diff[b[0] - 1] += b[2];            // seats start counting here
        diff[b[1]] -= b[2];                // and stop counting after the last flight
    }

    vector<int> res(n);
    int run = 0;
    for (int i = 0; i < n; i++) {
        run += diff[i];                    // a running sum rebuilds the real totals
        res[i] = run;
    }
    return res;
}


int main() {
    vector<vector<int>> a = {{1, 2, 10}, {2, 3, 20}, {2, 5, 25}};
    vector<vector<int>> b = {{1, 2, 10}, {2, 2, 15}};

    for (int x : flightBookings(a, 5)) cout << x << " ";
    cout << endl;
    for (int x : flightBookings(b, 2)) cout << x << " ";
    cout << endl;
    return 0;
}