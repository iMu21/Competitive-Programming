class Solution {
public:
    int longestPalindrome(vector<string>& words) {
        map<string,int> mp;
        int cnt=0;
        int cntOdd=0;
        for(int i=0;i<words.size();i++){
            string s = "";
            s=s+words[i][1]+words[i][0];
            if(mp.find(s)!=mp.end()){
                cnt+=4;
                if(mp[s]==1){
                    mp.erase(s);
                }
                else{
                    mp[s]--;
                }
                if(s[1]==s[0])
                {
                    cntOdd--;
                }
            }
            else{
                mp[words[i]]++;
                if(words[i][1]==words[i][0])
                {
                    cntOdd++;
                }
            }
        }

        return cnt+(min(cntOdd,1)*2);
    }
};