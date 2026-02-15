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
public:
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        return constructMaximumBinaryTree(nums, 0, nums.size() - 1);
    }

    TreeNode* constructMaximumBinaryTree(vector<int>& nums, int begg, int endd) {
        if (begg > endd || begg < 0 || endd >= nums.size()) {
            return nullptr;
        }

        int maxx_val = INT_MIN;
        int pos = -1;
        for (int i = begg; i <= endd; i++) {
            if (maxx_val < nums[i]) {
                maxx_val = nums[i];
                pos = i;
            }
        }

        TreeNode* left = constructMaximumBinaryTree(nums, begg, pos - 1);
        TreeNode* right = constructMaximumBinaryTree(nums, pos + 1, endd);
        return new TreeNode(maxx_val, left, right);
    }
};
