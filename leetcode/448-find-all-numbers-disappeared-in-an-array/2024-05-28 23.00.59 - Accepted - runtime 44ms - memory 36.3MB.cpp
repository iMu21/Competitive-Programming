class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int>ans;
        vector<bool>mapper(nums.size()+1,false);
        for(int i=0;i<nums.size();i++){
           mapper[nums[i]]=true;
        }

        for(int i=1;i<=nums.size();i++){
           if(mapper[i]==false){
                ans.push_back(i);
            }
        }

        return ans;
    }
};