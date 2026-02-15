class Solution {
public:
    vector<bool> isArraySpecial(vector<int>& nums, vector<vector<int>>& queries) {
        vector<int> track(nums.size());
        track[0]=0;
        for(int i=1;i<nums.size();i++){
            if(nums[i]%2 == nums[i-1]%2){
                track[i]=i;
            }
            else{
                track[i]=track[i-1];
            }
        }
        
        vector<bool> ans(queries.size());
        
        for(int i=0;i<queries.size();i++){
            if(track[queries[i][1]]<=queries[i][0]){
                ans[i]=true;
            }
            else{
                ans[i]=false;
            }
        }
        
        return ans;
    }
};