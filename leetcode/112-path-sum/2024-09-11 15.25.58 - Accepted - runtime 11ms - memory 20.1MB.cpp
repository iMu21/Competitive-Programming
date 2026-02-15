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
    bool hasPathSum(TreeNode* root, int targetSum) {
        return checkTargetSum(root, targetSum, 0);
    }

    bool checkTargetSum(TreeNode* root, int targetSum, int prevSum) {
        if (root == nullptr)
            return false;
        if (root->val + prevSum == targetSum && root->right == nullptr &&
            root->left == nullptr) {
            return true;
        }
        return checkTargetSum(root->left, targetSum, prevSum + root->val) ||
               checkTargetSum(root->right, targetSum, prevSum + root->val);
    }
};