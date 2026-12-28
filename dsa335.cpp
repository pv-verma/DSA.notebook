// Convert a BST to a Greater Tree

#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

void convert(TreeNode* r, int& sum) {
    if (!r) return;
    convert(r->right, sum);        // reverse inorder: largest first
    sum += r->val;
    r->val = sum;
    convert(r->left, sum);
}

void inorder(TreeNode* r) {
    if (!r) return;
    inorder(r->left);
    cout << r->val << " ";
    inorder(r->right);
}

void freeTree(TreeNode* r) {
    if (!r) return;
    freeTree(r->left);
    freeTree(r->right);
    delete r;
}

int main() {
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(1);
    root->right = new TreeNode(6);
    root->left->left = new TreeNode(0);
    root->left->right = new TreeNode(2);
    root->left->right->right = new TreeNode(3);
    root->right->left = new TreeNode(5);
    root->right->right = new TreeNode(7);
    root->right->right->right = new TreeNode(8);

    int sum = 0;
    convert(root, sum);
    inorder(root);
    cout << endl;

    freeTree(root);
    return 0;
}