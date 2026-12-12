// Circular Queue (Ring Buffer)

#include <iostream>
#include <vector>
using namespace std;

class CircularQueue {
    vector<int> buf;
    int head = 0, count = 0, cap;

public:
    CircularQueue(int k) : buf(k), cap(k) {}

    bool enqueue(int x) {
        if (count == cap) return false;
        buf[(head + count) % cap] = x;             // wrap around the end of the array
        count++;
        return true;
    }

    bool dequeue() {
        if (count == 0) return false;
        head = (head + 1) % cap;
        count--;
        return true;
    }

    int front() { return count ? buf[head] : -1; }
    int rear() { return count ? buf[(head + count - 1) % cap] : -1; }
    bool isEmpty() { return count == 0; }
    bool isFull() { return count == cap; }
};

int main() {
    CircularQueue q(3);

    cout << "enqueue 1: " << q.enqueue(1) << endl;
    cout << "enqueue 2: " << q.enqueue(2) << endl;
    cout << "enqueue 3: " << q.enqueue(3) << endl;
    cout << "enqueue 4: " << q.enqueue(4) << endl;
    cout << "rear: " << q.rear() << endl;
    cout << "full: " << q.isFull() << endl;

    q.dequeue();
    cout << "enqueue 4 again: " << q.enqueue(4) << endl;
    cout << "front: " << q.front() << ", rear: " << q.rear() << endl;
    return 0;
}