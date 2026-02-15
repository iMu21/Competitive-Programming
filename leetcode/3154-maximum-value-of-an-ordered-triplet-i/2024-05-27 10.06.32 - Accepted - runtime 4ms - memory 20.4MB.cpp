class Solution {
public:
    long long maximumTripletValue(vector<int>& nums) {
        long long maxx = nums[0];
        long long maxxDiff = -1;
        long long ans = -1;
        for(int i=1;i<nums.size();i++){
            ans = max(ans,maxxDiff*nums[i]);
            maxxDiff = max(maxxDiff,maxx-nums[i]);
            maxx = max((long long)nums[i],maxx);
        }

        return max(ans,0LL);
    }
};