class Solution {
public:
    bool canPartition(vector<int>& nums) {
        map<int,int>sums;
        sums[0]=1;
        int total=0;
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
        }
        if(total%2){
            return false;
        }
        int target = total/2;
        for(int i=0;i<nums.size();i++){
            vector<int> temp;
            for(auto sum:sums){
                if(sum.first+nums[i]<target){
                    temp.push_back(sum.first+nums[i]);
                }
                else if(sum.first+nums[i]==target){
                    return true;
                }
            }
            for(auto t:temp){
                sums[t]=1;
            }
        }
        return false;
    }
};