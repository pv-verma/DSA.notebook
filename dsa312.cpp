// Heap Sort (In Place)

#include <iostream>
#include <vector>
#include <utility>
using namespace std;

void heapify(vector<int>& a, int n, int i) {
    while (true) {
        int largest = i, l = 2 * i + 1, r = 2 * i + 2;
        if (l < n && a[l] > a[largest]) largest = l;
        if (r < n && a[r] > a[largest]) largest = r;
        if (largest == i) break;
        swap(a[i], a[largest]);
        i = largest;
    }
}

void heapSort(vector<int>& a) {
    int n = a.size();

    for (int i = n / 2 - 1; i >= 0; i--) heapify(a, n, i);   // build a max-heap

    for (int end = n - 1; end > 0; end--) {
        swap(a[0], a[end]);                                   // biggest goes to its final place
        heapify(a, end, 0);                                   // repair the shrunken heap
    }
}

int main() {
    vector<int> a = {12, 11, 13, 5, 6, 7};
    heapSort(a);

    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}