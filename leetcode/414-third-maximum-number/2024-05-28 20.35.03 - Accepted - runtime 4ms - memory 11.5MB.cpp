class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long a = LONG_MIN;
        long long b = LONG_MIN;
        long long c = LONG_MIN;
        long long d = LONG_MIN;
        if(nums.size()==2){
            a = max(nums[0],nums[1]);
            b = min(nums[0],nums[1]);
        }
        if(nums.size()==1){
            a = nums[0];
        }
        
        for(int i=0;i<nums.size();i++){
            d=nums[i];
            if(d==b||d==c||d==a){
                continue;
            }
            while(a<b||b<c||c<d){
                if(a<b){
                    swap(a,b);
                }
                if(b<c){
                    swap(b,c);
                }
                if(c<d){
                    swap(c,d);
                }
            }
        }
        if(c==LONG_MIN){
            return a;
        }

        return c;
    }
};