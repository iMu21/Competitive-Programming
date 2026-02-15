class Solution {
public:
    int singleNumber(vector<int>& nums) {
        vector<int> vPos(30002,0);
        vector<int> vNeg(30002,0);
        for(int i=0;i<nums.size();i++){
            if(nums[i]>=0){
                vPos[nums[i]]++;
            }
            else{
                vNeg[(nums[i]*(-1))]++;
            }
        }

        for(int i=0;i<nums.size();i++){
            if(nums[i]>=0){
                if(vPos[nums[i]]==1){
                    return nums[i];
                }
            }
            else{
                if(vNeg[(nums[i]*(-1))]==1){
                    return nums[i];
                }
            }
        }

        return -1;
    }
};