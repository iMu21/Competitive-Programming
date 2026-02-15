class Solution {
public:
    int minimumRightShifts(vector<int>& nums) {
        int pos =0;
        int n = nums.size();
        for(int i=1;i<n;i++){
            if(nums[i]<nums[i-1]){
                pos = i;
                break;
            }
        }
        cout<<pos<<endl;
        for(int i=0;i<n-1;i++){
            if(nums[(i+pos)%n]>nums[(i+pos+1)%n]){
                return -1;
            }
        }

        return (n-pos)%n;
    }
};