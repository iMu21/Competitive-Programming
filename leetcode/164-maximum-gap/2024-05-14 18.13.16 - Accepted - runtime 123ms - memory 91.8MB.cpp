class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int minn = INT_MAX;
        int maxx = INT_MIN;
        int n = nums.size();
        if(n==1){
            return 0;
        }
        for(int i=0;i<nums.size();i++){
            minn = min(minn,nums[i]);
            maxx = max(maxx,nums[i]);
        }

        if(minn==maxx){
            return 0;
        }
        
        int bucketSize = ceil((maxx-minn)/((n-1)*(1.0)));

        vector<int> maxBucket(n,INT_MIN);
        vector<int> minBucket(n,INT_MAX);
        vector<bool> skip(n,true);

        for(int i=0;i<n;i++){
            int ind = (nums[i]-minn)/bucketSize;
            minBucket[ind] = min(minBucket[ind],nums[i]);
            maxBucket[ind] = max(maxBucket[ind],nums[i]);
            skip[ind]=false;
        }
        int res = INT_MIN;
        int last = -1;
        for(int i=0;i<n;i++){
            if(skip[i]){
                continue;
            }
            if(last!=-1){
            res = max(res,minBucket[i]-maxBucket[last]);
            }
            last=i;
        }
        return res;
    }
};