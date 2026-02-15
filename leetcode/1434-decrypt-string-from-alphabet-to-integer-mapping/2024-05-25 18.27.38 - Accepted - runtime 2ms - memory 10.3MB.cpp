class Solution {
public:
    string freqAlphabets(string s) {
        int n = s.size();
        string alphabets = "aabcdefghijklmnopqrstuvwxyz";
        string ans="";
        for(int i=0;i<n;i++){
            if(i+2<n && s[i+2] == '#'){
                int x = ((s[i]-'0')*10)+ s[i+1]-'0';
                ans = ans + alphabets[x];
                i+=2;
            }
            else{
                int x = s[i]-'0';
                ans = ans + alphabets[x];
            }
        }

        return ans;
    }
};