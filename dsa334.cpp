// Subtree of Another Tree

#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

bool same(TreeNode* a, TreeNode* b) {
    if (!a && !b) return true;
    if (!a || !b) return false;
    return a->val == b->val && same(a->left, b->left) && same(a->right, b->right);
}

bool isSubtree(TreeNode* root, TreeNode* sub) {
    if (!sub) return true;                     // an empty tree is inside any tree
    if (!root) return false;
    return same(root, sub) || isSubtree(root->left, sub) || isSubtree(root->right, sub);
}

void freeTree(TreeNode* r) {
    if (!r) return;
    freeTree(r->left);
    freeTree(r->right);
    delete r;
}

int main() {
    TreeNode* t1 = new TreeNode(3);
    t1->left = new TreeNode(4);
    t1->right = new TreeNode(5);
    t1->left->left = new TreeNode(1);
    t1->left->right = new TreeNode(2);

    TreeNode* t2 = new TreeNode(3);
    t2->left = new TreeNode(4);
    t2->right = new TreeNode(5);
    t2->left->left = new TreeNode(1);
    t2->left->right = new TreeNode(2);
    t2->left->right->left = new TreeNode(0);   // 2 now has a child

    TreeNode* sub = new TreeNode(4);
    sub->left = new TreeNode(1);
    sub->right = new TreeNode(2);

    cout << (isSubtree(t1, sub) ? "Yes" : "No") << endl;
    cout << (isSubtree(t2, sub) ? "Yes" : "No") << endl;

    freeTree(t1);
    freeTree(t2);
    freeTree(sub);
    return 0;
}