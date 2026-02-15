class Solution {
public:
    vector<vector<int>> marks;
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        marks.resize(heights.size(),vector<int>(heights[0].size(),1));
        for(int i=0;i<heights.size();i++){
            fromPasific(heights,i,0,0);
            fromAtlantic(heights,i,heights[0].size()-1,0);
        }

        for(int i=0;i<heights[0].size();i++){
            fromPasific(heights,0,i,0);
            fromAtlantic(heights,heights.size()-1,i,0);
        }
        
        vector<vector<int>> ans;
        for(int i=0;i<heights.size();i++){
            for(int j=0;j<heights[0].size();j++){
                if(marks[i][j]==6){
                    ans.push_back({i,j});
                }
            }
        }

        return ans;
    }

    void fromPasific(vector<vector<int>>& heights,int i,int j,int prev){
        if(i>=heights.size()||j>=heights[0].size() || i<0||j<0){
            return;
        }
        //cout<<heights[i][j]<<" ";
        if(prev<=heights[i][j]&&(marks[i][j]==1||marks[i][j]==2)){
            marks[i][j]*=3;
            fromPasific(heights,i+1,j,heights[i][j]);
            fromPasific(heights,i,j+1,heights[i][j]);
            fromPasific(heights,i-1,j,heights[i][j]);
            fromPasific(heights,i,j-1,heights[i][j]);
        }
        }

    void fromAtlantic(vector<vector<int>>& heights,int i,int j,int prev){
        if(i>=heights.size()||j>=heights[0].size() ||i<0||j<0){
            return;
        }
        //cout<<heights[i][j]<<" ";
        if(prev<=heights[i][j]&&(marks[i][j]==1||marks[i][j]==3)){
            marks[i][j]*=2;
            fromAtlantic(heights,i+1,j,heights[i][j]);
            fromAtlantic(heights,i,j+1,heights[i][j]);
            fromAtlantic(heights,i-1,j,heights[i][j]);
            fromAtlantic(heights,i,j-1,heights[i][j]);
        }
    }
};