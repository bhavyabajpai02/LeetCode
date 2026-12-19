/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    int maxh(TreeNode* root) {
        if (!root)
            return 0;
        TreeNode* left = root->left;
        TreeNode* right = root->right;
        return 1 + max(maxh(left), maxh(right));
    }

    TreeNode* lcaDeepestLeaves(TreeNode* root) {
        if (!root)
            return nullptr;
        int left = maxh(root->left);
        int right = maxh(root->right);
        if (left == right)
            return root;
        if (left > right)
            return lcaDeepestLeaves(root->left);
        return lcaDeepestLeaves(root->right);
    }
};