class Solution {
public:
    int minimumSum(vector<int>& nums) {
        int n = nums.size();
        vector<int> minLeft(n,-1);
        vector<int> minRight(n,-1);
        int minn = nums[0];
        for(int i=1;i<n;i++){
            minLeft[i] = minn;
            minn = min(nums[i],minn);
        }
        minn = nums[n-1];
        for(int i=n-2;0<=i;i--){
            minRight[i] = minn;
            minn = min(nums[i],minn);
        }
        minn = INT_MAX;
        for(int i=1;i<n-1;i++){
            if(minLeft[i]<nums[i]&&nums[i]>minRight[i]){
                minn = min(minn,minLeft[i]+nums[i]+minRight[i]);
            }
        }

        return minn==INT_MAX?-1:minn;
    }
};