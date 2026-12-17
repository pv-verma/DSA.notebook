// Remove Duplicates From a Sorted List II

#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int v) : data(v), next(nullptr) {}
};

Node* deleteDuplicates(Node* head) {
    Node dummy(0);
    dummy.next = head;
    Node* prev = &dummy;

    while (head) {
        if (head->next && head->next->data == head->data) {
            int v = head->data;
            while (head && head->data == v) {     // delete the whole run, including the first copy
                Node* t = head;
                head = head->next;
                delete t;
            }
            prev->next = head;
        } else {
            prev = head;                          // this value is unique, keep it
            head = head->next;
        }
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
    if (!h) { cout << "(empty)" << endl; return; }
    for (; h; h = h->next) cout << h->data << " ";
    cout << endl;
}

void freeList(Node* h) {
    while (h) { Node* n = h->next; delete h; h = n; }
}

int main() {
    Node* a = deleteDuplicates(build({1, 2, 3, 3, 4, 4, 5}));
    Node* b = deleteDuplicates(build({1, 1, 1, 2, 3}));
    Node* c = deleteDuplicates(build({1, 1}));

    printList(a);
    printList(b);
    printList(c);

    freeList(a);
    freeList(b);
    freeList(c);
    return 0;
}