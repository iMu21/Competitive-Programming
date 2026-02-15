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
    int minn = 100005;
public:
    int minDepth(TreeNode* root) {
        if(root == nullptr) return 0;
        
        treverse(root,1);

        return minn;
    }

    void treverse(TreeNode* root, int depth){
        if(root == nullptr) return;

        if(root->left == nullptr && root->right == nullptr){
            minn = min(minn, depth);
        }

        treverse(root->left,depth+1);
        treverse(root->right,depth+1);
    }
};