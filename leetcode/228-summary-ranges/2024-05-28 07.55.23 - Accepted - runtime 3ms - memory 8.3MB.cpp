class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string>ans;
        if(nums.size()==0){
            return ans;
        }
        int begg=nums[0];
        for(int i=1;i<nums.size();i++){
            if((long long)nums[i]-(long long)nums[i-1]>1LL){
                if(begg==nums[i-1]){
                    ans.push_back(to_string(begg));
                }
                else{
                    ans.push_back(to_string(begg)+"->"+to_string(nums[i-1]));
                }
               
                begg=nums[i];
            }
        }
        if(begg==nums[nums.size()-1]){
            ans.push_back(to_string(begg));
        }
        else{
            ans.push_back(to_string(begg)+"->"+to_string(nums[nums.size()-1]));
        }
        return ans;
    }
};