class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        vector<int> leftHeaterPos(houses.size(),-1);
        vector<int> rightHeaterPos(houses.size(),-1);
        int j=0;
        sort(houses.begin(),houses.end());
        sort(heaters.begin(),heaters.end());
        for(int i=0;i<houses.size();i++){
            while(j<heaters.size() && heaters[j]<=houses[i]){
                j++;
            }
            if(j-1<heaters.size()&&j-1>=0&&heaters[j-1]<=houses[i]){
                leftHeaterPos[i] = heaters[j-1];
            }
        }
        j = heaters.size()-1;
        for(int i=houses.size()-1;i>=0;i--){
            while(j>=0 && heaters[j]>=houses[i]){
                j--;
            }
            if(j+1>=0 && j+1<heaters.size() && heaters[j+1]>=houses[i]){
                rightHeaterPos[i] = heaters[j+1];
            }
        }
        int maxDist = INT_MIN;
        for(int i=0;i<houses.size();i++){
            int distFromLeft = INT_MAX;
            int distFromRight = INT_MAX;
            if(leftHeaterPos[i]!=-1){
                distFromLeft = houses[i]-leftHeaterPos[i];
            }
            if(rightHeaterPos[i]!=-1){
                distFromRight = rightHeaterPos[i]-houses[i];
            }
            maxDist = max(maxDist,min(distFromLeft,distFromRight));
        }

        return maxDist;
    }
};