// Partition List

#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int v) : data(v), next(nullptr) {}
};

Node* partition(Node* head, int x) {
    Node lessD(0), moreD(0);
    Node* l = &lessD;
    Node* m = &moreD;

    for (Node* cur = head; cur; cur = cur->next) {
        if (cur->data < x) { l->next = cur; l = cur; }
        else { m->next = cur; m = cur; }
    }

    m->next = nullptr;                    // cut the tail, or a stale pointer makes a cycle
    l->next = moreD.next;
    return lessD.next;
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
    Node* a = partition(build({1, 4, 3, 2, 5, 2}), 3);
    printList(a);

    Node* b = partition(build({2, 1}), 2);
    printList(b);

    freeList(a);
    freeList(b);
    return 0;
}