class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        vector<int>negativeBucket(50002);
        vector<int>positiveBucket(50002);
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]<0){
                nums[i] = nums[i]*(-1);
                negativeBucket[nums[i]]++;
            }
            else{
                positiveBucket[nums[i]]++;
            }
        }
        
        int pos = 0;
        for(int i=50001;0<i;i--){
          while(negativeBucket[i]--){
            nums[pos++] = i*(-1);
          }
        }
        for(int i=0;i<50002;i++){
          while(positiveBucket[i]--){
            nums[pos++] = i;
          }
        }
        return nums;
    }
};