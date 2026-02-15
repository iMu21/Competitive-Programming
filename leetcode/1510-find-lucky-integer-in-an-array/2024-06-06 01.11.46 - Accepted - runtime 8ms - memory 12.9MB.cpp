class Solution {
public:
    int findLucky(vector<int>& arr) {
        vector<int>processed(502,0);

        for(int i=0;i<arr.size();i++){
            processed[arr[i]]++;
        }

        for(int i=500;i>0;i--){
            if(processed[i]==i){
                return i;
            }
        }

        return -1;
    }
};