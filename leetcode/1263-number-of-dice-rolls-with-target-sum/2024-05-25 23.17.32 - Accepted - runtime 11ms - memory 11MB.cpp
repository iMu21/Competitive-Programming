class Solution {
private:
    vector<vector<int>> DP;
public:
    int numRollsToTarget(int n, int k, int target) {
      DP.resize(target+1,vector<int>(n+1,-1));
      DP[0][0]=1;
    
     return brute_force(n,k,target);

    }
    int brute_force(int n,int k, int target){
        if(DP[target][n]!=-1){
            return DP[target][n];
        }
        long long int cnt=0;
        for(int i=1;i<=k && i<=target && n>0;i++){
            cnt = (cnt + brute_force(n-1,k,target-i)%1000000007)%1000000007;
        }
        DP[target][n] = cnt;
        return cnt;
    }
};