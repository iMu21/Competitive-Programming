class Solution {
public:
    int integerBreak(int n) {
        int mxx = INT_MIN;
        for(int i=2;i<=n;i++){
            int div = n/i;
            int rem = n%i;

            int ans=1;
            int k=i;

            //cout<<div<<" "<<rem<<" "<<i<<endl;

            while(k--){
                if(rem){
                    ans= ans*(div+1);
                    rem--;
                }
                else{
                    ans= ans*div;
                }
            }

            mxx=max(mxx,ans);
        }

        return mxx;
    }
};