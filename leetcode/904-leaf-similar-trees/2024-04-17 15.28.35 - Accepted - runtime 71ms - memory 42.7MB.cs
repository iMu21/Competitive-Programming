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
    private List<int> root1Leafs;
    private List<int> root2Leafs;

    public bool LeafSimilar(TreeNode root1, TreeNode root2) {
        root1Leafs = new List<int>(102);
        root2Leafs = new List<int>(102);
        DFSROOT1(root1);
        DFSROOT2(root2);
        if(root1Leafs.Count!=root2Leafs.Count){
            return false;
        }
        for(int i=0;i<root1Leafs.Count&&i<root2Leafs.Count; i++){
          if(root1Leafs[i]!=root2Leafs[i]){
            return false;
          }
        }

        return true;
    }

    public void DFSROOT1(TreeNode root1){
        if(root1.left == null && root1.right == null){
            root1Leafs.Add(root1.val);
        }
        if(root1.left!=null){
            DFSROOT1(root1.left);
        }
        if(root1.right!=null){
            DFSROOT1(root1.right);
        }
    }

    public void DFSROOT2(TreeNode root2){
        if(root2.left == null && root2.right == null){
            root2Leafs.Add(root2.val);
        }
        if(root2.left!=null){
            DFSROOT2(root2.left);
        }
        if(root2.right!=null){
            DFSROOT2(root2.right);
        }
    }
}