public class Solution {
    public int Ans;
    public int SubsetXORSum(int[] nums) {
        Ans=0;
        Recursive(nums,0,0,false);
        return Ans;
    }

    public void Recursive(int[] nums,int xor,int pos,bool take){
        if(take)
        {
            Ans=Ans+xor;
        }

        if(pos == nums.Length){
            return;
        }
        Recursive(nums,xor^nums[pos],pos+1,true);
        Recursive(nums,xor,pos+1,false);
    }
}