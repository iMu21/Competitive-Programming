class Solution {
public:
    bool canJump(vector<int>& nums) {
        if (nums.size() == 1)
            return true;
        int mxx = 0;
        for (int i = 0; i < nums.size(); i++) {
            mxx--;
            mxx = max(nums[i], mxx);
            if (mxx == 0 && i<nums.size()-1) {
                return false;
            }
        }
        return true;
    }
};