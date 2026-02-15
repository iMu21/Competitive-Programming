class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int len = nums.size()/3;

        int cnt = 1;
        vector<int> v;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]){
                cnt++;
            }
            else{
                if(cnt> len){
                    //cout<<cnt<<" "<<nums[i-1]<<endl;
                    v.push_back(nums[i-1]);
                }
                cnt = 1;
            }
        }

        if(cnt> len){
            //cout<<"Came"<<endl;
            v.push_back(nums[nums.size()-1]);
        }

        return v;
    }
};