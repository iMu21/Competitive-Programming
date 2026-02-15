class Solution {
public:
    int countDigits(int num) {
        vector<int> v(11,0);
        for(int i=1;i<10;i++){
            if(num%i==0){
                v[i]=1;
            }
        }
        int ans = 0;
        while(num>0){
            ans+=v[num%10];
            num/=10;
        }

        return ans;
    }
};