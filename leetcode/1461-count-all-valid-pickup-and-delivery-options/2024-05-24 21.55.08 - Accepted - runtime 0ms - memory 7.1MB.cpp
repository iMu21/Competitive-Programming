class Solution {
public:
    int countOrders(int n) {
        long long totalWorks = 2*n;
        long long result = 1;
        int mod = 1e9+7;
        for(int i=0;i<n;i++){
            result=result*((totalWorks*(totalWorks-1))/2)%mod;
            totalWorks-=2;
        }

        return result;
    }
};