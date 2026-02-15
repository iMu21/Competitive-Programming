class Solution {
public:
    int findChampion(int n, vector<vector<int>>& edges) {
        unordered_map<int,vector<int>> graph;

        for(int i=0;i<n;i++){
            graph[i] = {};
        }

        for(int i=0;i<edges.size();i++){
            graph[edges[i][1]].push_back(edges[i][0]);
        }
        
        int cnt = 0;
        int ans = -1;

        for(const auto& pair : graph){
            const vector<int>& values = pair.second;
            if(values.size()==0){
                cnt++;
                ans = pair.first;
            }
        }

        if(cnt == 1)
        {
            return ans;
        }

        return -1;
    }
};