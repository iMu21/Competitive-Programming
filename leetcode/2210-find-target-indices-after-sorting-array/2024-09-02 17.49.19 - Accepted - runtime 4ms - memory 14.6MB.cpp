class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int cnt = 0;
        int cntLessThan = 0;

        for(int i=0;i<nums.size();i++){
            if(nums[i]<target){
                cntLessThan++;
            }
            else if(nums[i]==target){
                cnt++;
            }
        }

        vector<int> ans;

        for(int i=0;i<cnt;i++){
            ans.push_back(cntLessThan++);
        }

        return ans;
    }
};