// Flatten a Binary Tree to a Linked List

#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

void flatten(TreeNode* root) {
    TreeNode* cur = root;

    while (cur) {
        if (cur->left) {
            TreeNode* pre = cur->left;
            while (pre->right) pre = pre->right;   // last node of the left subtree

            pre->right = cur->right;               // hang the old right subtree after it
            cur->right = cur->left;                // left subtree moves to the right
            cur->left = nullptr;
        }
        cur = cur->right;
    }
}

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(5);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(4);
    root->right->right = new TreeNode(6);

    flatten(root);

    for (TreeNode* p = root; p; p = p->right) cout << p->val << " ";
    cout << endl;

    while (root) {
        TreeNode* nx = root->right;
        delete root;
        root = nx;
    }
    return 0;
}