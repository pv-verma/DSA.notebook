// Sorted Array to Height-Balanced BST

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

TreeNode* build(vector<int>& a, int lo, int hi) {
    if (lo > hi) return nullptr;

    int mid = lo + (hi - lo) / 2;                  // middle element becomes the root
    TreeNode* n = new TreeNode(a[mid]);
    n->left = build(a, lo, mid - 1);
    n->right = build(a, mid + 1, hi);
    return n;
}

void preorder(TreeNode* r) {
    if (!r) return;
    cout << r->val << " ";
    preorder(r->left);
    preorder(r->right);
}

int height(TreeNode* r) {
    if (!r) return 0;
    return 1 + max(height(r->left), height(r->right));
}

void freeTree(TreeNode* r) {
    if (!r) return;
    freeTree(r->left);
    freeTree(r->right);
    delete r;
}

int main() {
    vector<int> a = {-10, -3, 0, 5, 9};
    TreeNode* root = build(a, 0, a.size() - 1);

    cout << "Preorder: ";
    preorder(root);
    cout << endl;
    cout << "Height: " << height(root) << endl;

    freeTree(root);
    return 0;
}