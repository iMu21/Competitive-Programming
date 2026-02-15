/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     public int val;
 *     public TreeNode left;
 *     public TreeNode right;
 *     public TreeNode(int val=0, TreeNode left=null, TreeNode right=null) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */
public class Solution {
    private int cnt;
    public int GoodNodes(TreeNode root) {
        cnt =0;
        DFS(root,root.val);
        return cnt;
    }

    public void  DFS(TreeNode node,int mx){
        if(node == null)
            return;
        if(node.val>=mx){
            cnt++;
            mx = node.val;
        }
        DFS(node.left,mx);
        DFS(node.right,mx);
    }
}