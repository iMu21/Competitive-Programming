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
    int totalGoodPairs;
public:
    int countPairs(TreeNode* root, int distance) {
        totalGoodPairs = 0;

        DFS(root,distance);

        return totalGoodPairs;
    }

    vector<int> DFS(TreeNode* root, int distance){
        vector<int> leftRes;
        vector<int> rightRes;

        if(root->left){
            leftRes = DFS(root->left,distance);
        }

        if(root->right){
            rightRes = DFS(root->right,distance);
        }

        for(int i=0;i<leftRes.size();i++){
            for(int j=0;j<rightRes.size();j++){
                if(leftRes[i]+1+rightRes[j]+1<=distance){
                    totalGoodPairs++;
                }
            }
        }

        for(int i=0;i<leftRes.size();i++){
            rightRes.push_back(leftRes[i]);
        }

        for(int i=0;i<rightRes.size();i++){
            rightRes[i]++;
        }

        if(rightRes.size() == 0){
            rightRes.push_back(0);
        }

        return rightRes;
    }
};