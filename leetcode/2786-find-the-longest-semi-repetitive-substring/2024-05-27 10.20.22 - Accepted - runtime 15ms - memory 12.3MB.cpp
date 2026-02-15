class Solution {
public:
    int longestSemiRepetitiveSubstring(string s) {
        int ans = INT_MIN;
        vector<int>pos;
        pos.push_back(0);
        for(int i=1;i<s.size();i++){
            if(s[i]==s[i-1]){
                pos.push_back(i);
            }
        }
        pos.push_back(s.size());

        for(int i=1;i<pos.size()-1;i++){
            ans = max(ans,pos[i+1] - pos[i-1]);
        }

        return ans==INT_MIN?s.size():ans;
    }
};