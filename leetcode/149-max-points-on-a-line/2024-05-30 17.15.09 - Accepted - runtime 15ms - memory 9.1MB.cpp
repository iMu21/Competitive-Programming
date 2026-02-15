class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        if(points.size()==1){
            return 1;
        }
        int mx=2;
        for(int i=0;i<points.size();i++){
            for(int j=i+1;j<points.size();j++){
                long long x1 = points[i][0];
                long long y1 = points[i][1];
                long long x2 = points[j][0];
                long long y2 = points[j][1];
                
                long long int xDif = x1-x2;
                long long int yDif = y1-y2;
                
                int cnt=2;
                for(int k=j+1;k<points.size();k++){
                    long long x3 = points[k][0];
                    long long y3 = points[k][1];
                    
                    long long int xDif1 = x1-x3;
                    long long int yDif1 = y1-y3;
                    
                    long long int xDif2 = x2-x3;
                    long long int yDif2 = y2-y3;
                    if(xDif1*yDif2 == xDif2*yDif1 && xDif*yDif2 == xDif2*yDif && xDif1*yDif == xDif*yDif1){
                        cnt++;
                    }
                }
                mx = max(mx,cnt);
            }
        }
        
        return mx;
        
    }
};