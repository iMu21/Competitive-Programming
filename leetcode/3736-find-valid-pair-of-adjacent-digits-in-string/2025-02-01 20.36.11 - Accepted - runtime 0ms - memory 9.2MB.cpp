class Solution {
public:
    string findValidPair(string s) {
        map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }

        for(int i=1;i<s.size();i++){
            if(s[i]!=s[i-1] && mp[s[i]] == s[i]-'0' && mp[s[i-1]] == s[i-1]-'0'){
                string ans ="";
                ans = ans + s[i-1]+ s[i];
                return ans;
            }
        }

        return "";
    }
};