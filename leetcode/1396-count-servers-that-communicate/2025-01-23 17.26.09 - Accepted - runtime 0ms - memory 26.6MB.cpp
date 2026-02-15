class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        vector<int> Rows(grid.size(),0);
        vector<int> Cols(grid[0].size(),0);

        int ans = 0;

        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                Rows[i]+=grid[i][j];
                Cols[j]+=grid[i][j];
            }
        }

        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j] == 1 && (Rows[i]> 1 || Cols[j]> 1)){
                    ans++;
                }
            }
        }

        return ans;
    }
};