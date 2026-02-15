class Solution {
public:
    vector<vector<int>> allCellsDistOrder(int rows, int cols, int rCenter, int cCenter) {
        map<int,vector<vector<int>>>mp;
        for(int i=0;i<rows;i++){
            vector<int> v;
            for(int j=0;j<cols;j++){
                int dist = abs(i-rCenter)+abs(j-cCenter);
                mp[dist].push_back({i,j});
            }
        }
        vector<vector<int>>ans;
        for(auto pair:mp){
            for(auto v:pair.second){
                ans.push_back(v);
            }
        }

        return ans;
    }
};