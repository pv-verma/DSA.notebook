// Odd Even Linked List

#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int v) : data(v), next(nullptr) {}
};

Node* oddEven(Node* head) {
    if (!head || !head->next) return head;

    Node* odd = head;
    Node* even = head->next;
    Node* evenHead = even;                   // remember where the even chain starts

    while (even && even->next) {
        odd->next = even->next;
        odd = odd->next;
        even->next = odd->next;
        even = even->next;
    }
    odd->next = evenHead;                    // glue the even chain behind the odd chain
    return head;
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
    Node* b = build({2, 1, 3, 5, 6, 4, 7});

    printList(oddEven(a));
    printList(oddEven(b));

    freeList(a);
    freeList(b);
    return 0;
}