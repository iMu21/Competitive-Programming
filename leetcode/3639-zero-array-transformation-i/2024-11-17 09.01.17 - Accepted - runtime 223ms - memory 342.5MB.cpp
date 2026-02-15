class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        vector<int> beg(100005,0);
        vector<int> endd(100005,0);
        for(int i=0;i<queries.size();i++){
            beg[queries[i][0]]++;
            endd[queries[i][1]]++;
        }

        int inc = 0;
        for(int i=0; i<nums.size();i++){
            inc+=beg[i];

            if(nums[i]>inc){
                return false;
            }

            inc-=endd[i];
        }

        return true;
    }
};