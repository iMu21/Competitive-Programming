class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int summ=0;
        for(int i=0;i<nums.size();i++){
            summ+=nums[i];
        }
        int leftSumm=0;
        for(int i=0;i<nums.size();i++){
            int x = abs(leftSumm - (summ-leftSumm-nums[i]));
            leftSumm+=nums[i];
            nums[i]=x;
        }

        return nums;
    }
};