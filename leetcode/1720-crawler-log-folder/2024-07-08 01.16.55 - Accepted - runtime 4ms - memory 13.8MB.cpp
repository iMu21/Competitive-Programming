class Solution {
public:
    int minOperations(vector<string>& logs) {
        int curr=0;
        for(int i=0;i<logs.size();i++){
            if(logs[i][1]=='.'){
                curr = max(0,curr-1);
            }
            else if(logs[i][0]!='.'){
                curr++;
            }
        }

        return curr;
    }
};