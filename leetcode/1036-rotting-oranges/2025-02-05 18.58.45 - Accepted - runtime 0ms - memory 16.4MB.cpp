class Solution {
public:
    int MaxRoottenTimes[12][12] ;
    int orangesRotting(vector<vector<int>>& grid) {
        memset(MaxRoottenTimes,-1,sizeof(MaxRoottenTimes));
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                if(grid[i][j]==2){
                    Traverse(grid,i,j,-1);
                }
            }
        }
        int ans = 0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                if(grid[i][j]==1 && MaxRoottenTimes[i][j]==-1){
                    return -1;
                }
                ans = max(MaxRoottenTimes[i][j],ans);
            }
        }
        return ans;
    }

    void Traverse(vector<vector<int>>& grid, int i, int j,int prev){
        if((grid[i][j]==2 && prev==-1) || (grid[i][j] == 1 &&(MaxRoottenTimes[i][j] == -1 || MaxRoottenTimes[i][j]>prev+1))){
            MaxRoottenTimes[i][j] = prev+1;
            if(i+1<grid.size()&&grid[i+1][j]==1){
                Traverse(grid,i+1,j,prev+1);
            }
            if(j+1<grid[0].size()&&grid[i][j+1]==1){
                Traverse(grid,i,j+1,prev+1);
            }
            if(i-1>=0&&grid[i-1][j]==1){
                Traverse(grid,i-1,j,prev+1);
            }
            if(j-1>=0&&grid[i][j-1]==1){
                Traverse(grid,i,j-1,prev+1);
            }
        }
    }
};