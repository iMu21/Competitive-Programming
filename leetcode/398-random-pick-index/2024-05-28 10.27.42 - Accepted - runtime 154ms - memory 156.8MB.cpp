class Solution {
public:
    map<int,queue<int>>Nums;
    Solution(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            Nums[nums[i]].push(i);
        }
    }
    
    int pick(int target) {
        if(Nums.find(target)!=Nums.end()){
            int a= Nums[target].front();
            Nums[target].pop();
            Nums[target].push(a);
            return a;
        }
        return -1;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * int param_1 = obj->pick(target);
 */