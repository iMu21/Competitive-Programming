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
    vector<int>pos;
private:
    vector<int>neg;
private:
    void visit(TreeNode* root){
        if(root == nullptr){
            return;
        }

        if(root->val<0){
            neg[abs(root->val)]++;
        }
        else{
            pos[root->val]++;
        }

        visit(root->left);
        visit(root->right);
    }
public:
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        pos.resize(100001,0);
        neg.resize(100001,0);
        visit(root1);
        visit(root2);

        vector<int> ans;

        for(int i=100000;i>0;i--){
            while(neg[i]--){
                ans.push_back(i*(-1));
            }
        }

        for(int i=0;i<100001;i++){
            while(pos[i]--){
                ans.push_back(i);
            }
        }

        return ans;
    }
};