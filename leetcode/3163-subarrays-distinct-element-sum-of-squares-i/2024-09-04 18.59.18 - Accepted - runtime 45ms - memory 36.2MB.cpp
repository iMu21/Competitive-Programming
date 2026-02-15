class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int summ = 0;
        for(int i=0;i<nums.size();i++){
            set<int>st;
            for(int j=i;j<nums.size();j++){
                st.insert(nums[j]);
                summ =  summ + (st.size()*st.size());
            }
        }

        return summ;
    }
};