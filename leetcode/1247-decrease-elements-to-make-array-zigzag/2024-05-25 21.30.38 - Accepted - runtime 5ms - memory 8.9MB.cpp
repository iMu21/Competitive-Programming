class Solution {
public:
    int movesToMakeZigzag(vector<int>& nums1) {
        vector<int> nums2(nums1);
        bool up=false;
        int ans1=0,ans2=0;
        for(int i=1;i<nums1.size();i++){
            if(up){
                if(nums1[i-1]>=nums1[i]){
                    ans1 = ans1 + nums1[i-1] - nums1[i] + 1;
                    nums1[i-1] = nums1[i]-1;
                }

                if(nums2[i-1]<=nums2[i]){
                    ans2 = ans2 + nums2[i] -nums2[i-1] + 1;
                    nums2[i] = nums2[i-1]-1;
                }
                up=false;
            }
            else{
                if(nums2[i-1]>=nums2[i]){
                    ans2 = ans2 + nums2[i-1] - nums2[i] + 1;
                    nums2[i-1] = nums2[i]-1;
                }

                if(nums1[i-1]<=nums1[i]){
                    ans1 = ans1 + nums1[i] -nums1[i-1] + 1;
                    nums1[i] = nums1[i-1]-1;
                }
                up=true;
            }
        }

        return min(ans1,ans2);
    }
};