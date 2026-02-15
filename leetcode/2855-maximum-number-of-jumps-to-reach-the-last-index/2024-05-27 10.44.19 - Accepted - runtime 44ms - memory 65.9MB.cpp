class Solution {
public:
    int maximumJumps(vector<int>& nums, int target) {
        vector<int> jumpCounts(nums.size(),0);

        for(int i=0;i<nums.size()-1;i++){
            if(i!=0 && jumpCounts[i]==0){
                continue;
            }
            for(int j=i+1;j<nums.size();j++){
                if((target*(-1))<= nums[j]-nums[i]  &&  nums[j]-nums[i] <=target){
                    jumpCounts[j] = max(jumpCounts[j], jumpCounts[i]+1);
                   // cout<<i<<" "<<j<<endl;
                }
            }
        }

        return jumpCounts[nums.size()-1]==0?-1:jumpCounts[nums.size()-1];
    }
};