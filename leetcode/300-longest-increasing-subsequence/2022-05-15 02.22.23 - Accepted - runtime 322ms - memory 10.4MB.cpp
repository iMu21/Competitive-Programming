class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        int dp[n];
        for(int i=0;i<n;i++){
            dp[i]=1;
        }
        
        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<n;j++){
                if(dp[j]<=dp[i]+1 && nums[i]<nums[j]){
                    dp[j]=dp[i]+1;
                }
            }
        }
        sort(dp,dp+n);
        return dp[n-1];
    }
};