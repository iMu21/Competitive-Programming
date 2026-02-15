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
    vector<TreeNode*> Nodes;
public:
    void flatten(TreeNode* root) {
        if(root == nullptr) return;

        collectNodes(root);
        TreeNode* curr = root;
        
        for(int i=1;i<Nodes.size();i++){
            curr->left = nullptr;
            curr->right = Nodes[i];
            curr = Nodes[i];
        }
        curr->right = nullptr;
        curr->left = nullptr;
    }

    void collectNodes(TreeNode* root){
        if(root == nullptr)
            return;
            
        Nodes.push_back(root);
        collectNodes(root->left);
        collectNodes(root->right);
    }
};