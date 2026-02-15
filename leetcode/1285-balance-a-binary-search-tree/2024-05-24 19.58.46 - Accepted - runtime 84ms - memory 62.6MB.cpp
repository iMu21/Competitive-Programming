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
private:
    vector<int> NodeValues;
private:
    void inorder(TreeNode* root){
        if(root != nullptr){
            inorder(root->left);
            NodeValues.push_back(root->val);
            inorder(root->right);
        }
    }
private:
    TreeNode* inorderToBst(int start, int endd){
        if(start>endd){
            return NULL;
        }

        int mid = (start+endd)/2;

        TreeNode* root = new TreeNode(NodeValues[mid]);
        root->left = inorderToBst(start, mid-1);
        root->right = inorderToBst( mid +1, endd);

        return root;
    }
public:
    TreeNode* balanceBST(TreeNode* root) {
        inorder(root);
        int n = NodeValues.size();
        return inorderToBst(0,n-1);
    }
};