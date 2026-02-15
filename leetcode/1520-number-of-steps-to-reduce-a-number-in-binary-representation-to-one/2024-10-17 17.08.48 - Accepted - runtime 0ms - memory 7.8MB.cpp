class Solution {
public:
    int numSteps(string s) {
        int ans = 0;
        int c = 0;
        for(int i=s.size()-1;i>=1;i--){
            if(s[i]=='0' && c == 0){
                ans++;
            }
            else if(s[i]=='1' && c == 1){
                ans++;
                c=1;
            }
            else if(s[i]=='0' && c == 1){
                ans+=2;
                c=1;
            }
            else if(s[i]=='1' && c == 0){
                ans+=2;
                c=1;
            }
        }
        return ans+c;
    }
};