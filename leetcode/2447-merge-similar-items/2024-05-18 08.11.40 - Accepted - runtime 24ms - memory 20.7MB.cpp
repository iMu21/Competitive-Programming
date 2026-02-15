class Solution {
public:
    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& items1, vector<vector<int>>& items2) {
        vector<int> countings(1005);
        int len1 = items1.size();
        int len2 = items2.size();

        for(int i=0;i<len1 || i<len2;i++){
            if(i<len1){
                countings[items1[i][0]]+=items1[i][1];
            }
            if(i<len2){
                countings[items2[i][0]]+=items2[i][1];
            }
        }

        vector<vector<int>>mergeditems;

        for(int i=0;i<1001;i++){
            if(countings[i]>0){
                vector<int> im;
                im.push_back(i);
                im.push_back(countings[i]);
                mergeditems.push_back(im);
            }
        }

        return mergeditems;
    }
};