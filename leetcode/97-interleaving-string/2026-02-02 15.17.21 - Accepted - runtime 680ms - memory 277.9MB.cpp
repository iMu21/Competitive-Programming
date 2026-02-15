class Solution {
    map<string,int> mp;
public:
    bool isInterleave(string s1, string s2, string s3) {
        return isInterleaveChildMethod(s1,s2,s3) || isInterleaveChildMethod(s2,s1,s3);
    }

    bool isInterleaveChildMethod(string s1, string s2, string s3) {
        string key = "1"+s1+"2"+s2+"3"+s3;

        if(mp[key]) return false;
        mp[key]++;
        if(s1+s2 ==s3) return true;
        int matched = 0;
        bool yesss = false;
        for(int i=0;i<s1.size()&& i<s3.size() && s1[i]==s3[i];i++){
            matched++;
            yesss = yesss || isInterleaveChildMethod(s2,s1.substr(matched),s3.substr(matched));
        }
        if(matched == 0) return false;

        return yesss;
    }
};