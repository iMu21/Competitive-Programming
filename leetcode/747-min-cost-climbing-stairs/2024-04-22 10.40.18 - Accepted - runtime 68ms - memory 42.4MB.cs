public class Solution {
    public int MinCostClimbingStairs(int[] cost) {
        int len = cost.Length;

        int[] dp = new int[len];
        bool[] visited = new bool[len];

        visited[0]=true;
        visited[1]=true;
        dp[0]=cost[0];
        dp[1]=cost[1];

        for(int i=0;i<len-2;i++){
            if((visited[i+1] && dp[i]+cost[i+1]<dp[i+1])|| !visited[i+1]){
                dp[i+1] = dp[i]+cost[i+1];
                visited[i+1] = true;
            }
            if((visited[i+2] && dp[i]+cost[i+2]<dp[i+2])|| !visited[i+2]){
                dp[i+2] = dp[i]+cost[i+2];
                visited[i+2] = true;
            }
        }

        return dp[len-1]>dp[len-2]? dp[len-2]: dp[len-1];
    }
}