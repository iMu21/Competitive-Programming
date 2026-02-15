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
    public int PathSum(TreeNode root, int targetSum) {
        if(root == null)
            return 0;

        long a = DFS(root,targetSum);
        return (int)a+ PathSum(root.left, targetSum)
            + PathSum(root.right, targetSum);
    }

    public long DFS(TreeNode root, long sum){
        if(root == null)
            return 0;

        return sum == root.val? 1
               + DFS(root.left,sum - root.val)
               + DFS(root.right,sum - root.val)
               : 0
               + DFS(root.left,sum - root.val)
               + DFS(root.right,sum - root.val);
    }
}