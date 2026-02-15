class Solution {
public:
    int minMoves(vector<int>& nums) {
        int ans =0;
        int minn = INT_MAX;
        for(int i=0;i<nums.size();i++){
            minn = min(nums[i],minn);
        }
        for(int i=0;i<nums.size();i++){
            ans+= (nums[i]-minn);
        }

        return ans;
    }
};