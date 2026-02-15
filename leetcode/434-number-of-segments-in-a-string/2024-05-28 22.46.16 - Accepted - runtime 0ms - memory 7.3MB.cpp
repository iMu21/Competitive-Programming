class Solution {
public:
    int countSegments(string s) {
        if(!s.size()) return 0;
        int cnt=0;
        string cur="";
        for(int i=0;i<s.size();i++){
            if(s[i]==' '){
                if(cur.size())cnt++;
                cur="";
            }
            else{
                cur = cur+s[i];
            }
        }
        if(cur.size())cnt++;
        return cnt;
    }
};