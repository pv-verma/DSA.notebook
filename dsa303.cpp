// Rotate a Linked List to the Right by k

#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int v) : data(v), next(nullptr) {}
};

Node* rotateRight(Node* head, int k) {
    if (!head || !head->next || k == 0) return head;

    int n = 1;
    Node* tail = head;
    while (tail->next) {
        tail = tail->next;
        n++;
    }

    k %= n;                                  // k can be larger than the length
    if (k == 0) return head;

    tail->next = head;                       // close the list into a ring
    Node* newTail = head;
    for (int i = 0; i < n - k - 1; i++) newTail = newTail->next;

    Node* newHead = newTail->next;
    newTail->next = nullptr;                 // cut the ring at the new end
    return newHead;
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
    Node* a = build({1, 2, 3, 4, 5});
    a = rotateRight(a, 2);
    printList(a);

    Node* b = build({0, 1, 2});
    b = rotateRight(b, 4);
    printList(b);

    freeList(a);
    freeList(b);
    return 0;
}