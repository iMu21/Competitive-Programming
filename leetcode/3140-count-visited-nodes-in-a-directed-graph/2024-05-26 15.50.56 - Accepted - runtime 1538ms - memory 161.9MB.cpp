class Solution {
private:
    vector<int> visited;
private:
    vector<int> reachedNodes;
private:
    int id;
private:
    bool circleMood;
private:
    int circleBegins;
public:
    vector<int> countVisitedNodes(vector<int>& edges) {
        visited.resize(edges.size(),0);
        reachedNodes.resize(edges.size(),0);
        id = 1;
        for(int i=0;i<edges.size();i++){
            if(visited[i]==0){
                DFS(edges,i,0);
                id++;
            }
        }

        return reachedNodes;
    }

private:
    int DFS(vector<int>& edges,int curr,int cnt){
        if(visited[curr]==id){
            circleMood = true;
            circleBegins = curr;
            return GetCircleValues(edges,edges[curr],curr,1);
        }

        visited[curr] = id;

        int ans= DFS(edges,edges[curr],cnt+1);

        if(!circleMood){
            ans++;
        }

        if(circleMood && circleBegins == curr){
            circleMood = false;
        }

        reachedNodes[curr] = ans;

        return ans;
    }

    int GetCircleValues(vector<int>& edges,int curr,int begin,int cnt){
        if(curr == begin){
            return cnt;
        }

        return GetCircleValues(edges,edges[curr],begin,cnt+1);
    }
};