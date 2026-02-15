class Solution {
public:
    int countValidSelections(vector<int>& nums) {
        int summ = 0;
        for(int i=0;i<nums.size();i++){
            summ += nums[i];
        }

        int ans = 0 ;

        int currSum = 0;
        for(int i=0;i<nums.size();i++){
            //cout<<i<<" "<<currSum<<" "<<summ<<endl;
            if(nums[i]==0 && currSum+currSum == summ){
                ans+=2;
            }
            else if(nums[i]==0 && currSum+currSum+1 == summ){
                ans+=1;
            }
            else if(nums[i]==0 && currSum+currSum-1 == summ){
                ans+=1;
            }
            else{
                currSum+=nums[i];
            }
        }

        return ans;
    }
};