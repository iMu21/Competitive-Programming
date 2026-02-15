class Solution {
public:
    int minOperations(vector<int>& nums) {
        int x = 0;
        int n = nums.size();
        while(1){
            int countEven = 0,countZero = 0;
            for(int i=0;i<n;i++){
                if(nums[i]%2){
                    nums[i]--;
                    x++;
                }
                else{
                    countEven++;
                }

                if(nums[i]==0){
                    countZero++; 
                }
            }

            if(countZero == n){
                return x;
            }

            if(countEven==n){
                x++;
                for(int i=0;i<n;i++){
                    nums[i]/=2;
                }
            }
        }

        return x;
    }
};