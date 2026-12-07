// Sum of Root to Leaf Numbers

#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

int dfs(TreeNode* r, int cur) {
    if (!r) return 0;

    cur = cur * 10 + r->val;                       // append this digit
    if (!r->left && !r->right) return cur;         // a leaf finishes one number

    return dfs(r->left, cur) + dfs(r->right, cur);
}

void freeTree(TreeNode* r) {
    if (!r) return;
    freeTree(r->left);
    freeTree(r->right);
    delete r;
}

int main() {
    TreeNode* a = new TreeNode(1);
    a->left = new TreeNode(2);
    a->right = new TreeNode(3);

    TreeNode* b = new TreeNode(4);
    b->left = new TreeNode(9);
    b->right = new TreeNode(0);
    b->left->left = new TreeNode(5);
    b->left->right = new TreeNode(1);

    cout << dfs(a, 0) << endl;
    cout << dfs(b, 0) << endl;

    freeTree(a);
    freeTree(b);
    return 0;
}