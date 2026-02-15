class Solution {
public:
    vector<vector<int>> Visited;
    int flag=1;
    int maxCnt =0;
    int findMaxFish(vector<vector<int>>& grid) {
        Visited.resize(grid.size(),vector<int>(grid[0].size(),0));

        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]!=0){
                    //cout<<"Flag "<<flag<<endl;
                    maxCnt = max(maxCnt,MaxDFS(grid,i,j));
                    //cout<<endl;
                    flag++;
                }
            }
        }

        return maxCnt;
    }

    int MaxDFS(vector<vector<int>>& grid,int i,int j){
        if(i>=grid.size()|| j>=grid[0].size() || i<0 || j<0|| Visited[i][j]==flag|| grid[i][j]==0){
            return 0;
        }
        //cout<<grid[i][j]<<" ";
        Visited[i][j]=flag;
        int a = MaxDFS(grid,i+1,j);
        int b = MaxDFS(grid,i-1,j);
        int c = MaxDFS(grid,i,j+1);
        int d = MaxDFS(grid,i,j-1);
        return a+b+c+d+ grid[i][j];
    }
};