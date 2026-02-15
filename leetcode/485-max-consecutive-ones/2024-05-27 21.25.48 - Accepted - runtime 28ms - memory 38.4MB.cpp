class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int mxx = 0;
        int curSum=0;
        for(int i=0;i<nums.size();i++){
            curSum = nums[i]==0?0:curSum+nums[i];
            mxx = max(mxx,curSum);
        }

        return mxx;
    }
};