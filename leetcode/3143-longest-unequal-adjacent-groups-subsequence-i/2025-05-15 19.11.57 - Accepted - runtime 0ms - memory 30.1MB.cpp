class Solution {
public:
    vector<string> getLongestSubsequence(vector<string>& words, vector<int>& groups) {
        map<int,vector<string>> mp;
        vector<string> curr;

        if(words.size()==0)
            return curr;

        curr.push_back(words[0]);
        int prevGroup = groups[0];

        for(int i=1;i<words.size();i++){
            if(prevGroup == groups[i]){
                
            }
            else{
                curr.push_back(words[i]);
                prevGroup = groups[i];
            }
        }

        return curr;
    }
};