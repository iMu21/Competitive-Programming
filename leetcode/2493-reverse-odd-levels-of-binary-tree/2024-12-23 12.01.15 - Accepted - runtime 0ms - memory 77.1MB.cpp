/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
vector<vector<int>> Tracker;
public:
    TreeNode* reverseOddLevels(TreeNode* root) {
        treverse(root->left,root->right,1);
        return root;
    }

    void treverse(TreeNode* left,TreeNode* right, int level){
        if(left == nullptr || right == nullptr)
            return;

        if(level == 1 && left != nullptr && right != nullptr){
            left->val = left->val^right->val;
            right->val = left->val^right->val;
            left->val = left->val^right->val;
        }

        treverse(left->left,right-> right, 1-level);
        treverse(left->right,right-> left, 1-level);
    }
};