class Solution {
public:
    int wiggleMaxLength(vector<int>& nums) {
        bool up=true;
        int del=0;
        int prev = nums[0];
        for(int i=1;i<nums.size();i++){
            if((up&&prev>=nums[i])||(!up&&prev<=nums[i])){
                prev = nums[i];
                del++;

            }
            else{
                prev=nums[i];
                up=up^true;
            }
        }

        int ans = nums.size()-del;


        up=false;
        del=0;
        prev = nums[0];
        for(int i=1;i<nums.size();i++){
            if((up&&prev>=nums[i])||(!up&&prev<=nums[i])){
                prev = nums[i];
                del++;
            }
            else{
                prev=nums[i];
                up=up^true;
            }
        }
        int ans2= nums.size()-del;
        
        return max(ans,ans2);
    }
};