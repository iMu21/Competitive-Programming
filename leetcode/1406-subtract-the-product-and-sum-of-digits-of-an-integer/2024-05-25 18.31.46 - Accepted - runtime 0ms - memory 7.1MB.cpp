class Solution {
public:
    int subtractProductAndSum(int n) {
        long long int mult = 1LL;
        long long int summ = 0LL;

        while(n){
            int x = n%10;
            n/=10;
            mult*=x;
            summ+=x;
        }

        return (int)(mult-summ);
    }
};