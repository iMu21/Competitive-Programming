class Solution {
public:
    int differenceOfSums(int n, int m) {
        return CumSum(n)-2*CumSum(n/m)*m;
    }

    int CumSum(int n){
        return (n*(n+1))/2;
    }
};