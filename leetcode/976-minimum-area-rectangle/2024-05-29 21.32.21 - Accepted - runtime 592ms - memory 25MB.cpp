class Solution {
public:
    int minAreaRect(vector<vector<int>>& points) {
        map<int,vector<int>>xMap;
        map<int,vector<int>>yMap;

        for(int i=0;i<points.size();i++){
            int x = points[i][0];
            int y = points[i][1];
            xMap[x].push_back(y);
            yMap[y].push_back(x);
        }
        
        int rec = INT_MAX;
        for(auto XYpair:xMap){
            if(XYpair.second.size()<2){
                continue;
            }
            for(int i=0;i<XYpair.second.size();i++){
                for(int j=i+1;j<XYpair.second.size();j++){
                    int x1=XYpair.first;
                    int y1=XYpair.second[i];
                    int y2=XYpair.second[j];
                    if(yMap.find(y1)!=yMap.end()&&yMap.find(y1)!=yMap.end()){
                        for(auto val1:yMap[y1]){
                            for(auto val2:yMap[y2]){
                                if(val1==val2&&val1!=x1){
                                    rec = min(rec, abs(val1-x1)*abs(y1-y2));
                                }
                            }
                        }
                    }
                }
            }
        }
        if(rec==INT_MAX){
            rec=0;
        }
        return rec;
    }
};