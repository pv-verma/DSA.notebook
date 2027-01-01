// Swap Nodes in Pairs


#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int v) : data(v), next(nullptr) {}
};

Node* swapPairs(Node* head) {
    Node dummy(0);
    dummy.next = head;
    Node* prev = &dummy;

    while (prev->next && prev->next->next) {
        Node* a = prev->next;
        Node* b = a->next;

        a->next = b->next;      // a skips over b
        b->next = a;            // b points back to a
        prev->next = b;         // the previous node now points to b
        prev = a;               // a is the tail of the swapped pair
    }
    return dummy.next;
}

Node* build(const vector<int>& v) {
    Node dummy(0);
    Node* t = &dummy;
    for (int x : v) { t->next = new Node(x); t = t->next; }
    return dummy.next;
}

void printList(Node* h) {
    for (; h; h = h->next) cout << h->data << " ";
    cout << endl;
}

void freeList(Node* h) {
    while (h) { Node* n = h->next; delete h; h = n; }
}

int main() {
    Node* a = swapPairs(build({1, 2, 3, 4}));
    Node* b = swapPairs(build({1, 2, 3}));
    Node* c = swapPairs(build({1}));

    printList(a);
    printList(b);
    printList(c);

    freeList(a); freeList(b); freeList(c);
    return 0;
}