class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        for(int i=0;i<grid.size();i++){
            sort(grid[i].rbegin(), grid[i].rend());
        }

        int ans = 0;
        for(int j=0;j<grid[0].size();j++){
            int mx = 0;
            for(int i=0;i<grid.size();i++){
                mx = max(grid[i][j],mx);
            }
            ans+=mx;
        }

        return ans;
    }
};