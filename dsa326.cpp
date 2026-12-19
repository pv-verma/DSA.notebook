// Balanced Binary Tree

#include <iostream>
#include <cstdlib>
#include <algorithm>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

int check(TreeNode* r) {                      // returns height, or -1 if unbalanced
    if (!r) return 0;

    int l = check(r->left);
    if (l == -1) return -1;
    int rt = check(r->right);
    if (rt == -1) return -1;

    if (abs(l - rt) > 1) return -1;
    return 1 + max(l, rt);
}

bool isBalanced(TreeNode* root) { return check(root) != -1; }

void freeTree(TreeNode* r) {
    if (!r) return;
    freeTree(r->left);
    freeTree(r->right);
    delete r;
}

int main() {
    TreeNode* a = new TreeNode(3);
    a->left = new TreeNode(9);
    a->right = new TreeNode(20);
    a->right->left = new TreeNode(15);
    a->right->right = new TreeNode(7);

    TreeNode* b = new TreeNode(1);
    b->left = new TreeNode(2);
    b->right = new TreeNode(2);
    b->left->left = new TreeNode(3);
    b->left->right = new TreeNode(3);
    b->left->left->left = new TreeNode(4);
    b->left->left->right = new TreeNode(4);

    cout << (isBalanced(a) ? "Balanced" : "Not balanced") << endl;
    cout << (isBalanced(b) ? "Balanced" : "Not balanced") << endl;

    freeTree(a);
    freeTree(b);
    return 0;
}