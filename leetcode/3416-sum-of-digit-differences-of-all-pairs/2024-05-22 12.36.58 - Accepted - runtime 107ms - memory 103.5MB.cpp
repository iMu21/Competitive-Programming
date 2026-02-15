class Solution {
public:
    long long sumDigitDifferences(vector<int>& nums) {
        vector<vector<int>> digitCounts(10, vector<int>(10, 0));
        
        for(int i=0;i<nums.size();i++){
            int j=0;
            while(nums[i]){
                digitCounts[j++][nums[i]%10]++;
                nums[i]/=10;
            }
        }
        
        long long int ans = 0LL;
        for(int i=0;i<digitCounts.size();i++){
            for(int j=0;j<digitCounts[0].size();j++){
                ans +=(digitCounts[i][j]*(nums.size() - digitCounts[i][j]));
            }
        }
        
        return ans/2;
    }
};