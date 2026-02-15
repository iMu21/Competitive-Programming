class Solution {
public:
    bool canBeEqual(string s1, string s2) {
        int ans =0;
        int n = s1.size();
        for(int i=0;i<n;i++){
            if(s1[i]==s2[i]){
                continue;
            }

            if(i+2<n&&s1[i]==s2[i+2]){
                char c = s2[i+2];
                s2[i+2]=s2[i];
                s2[i]=c;
                continue;
            }

            if(i+2<n&&s2[i]==s1[i+2]){
                char c = s1[i+2];
                s1[i+2]=s1[i];
                s1[i]=c;
                continue;
            }

            return false;
        }

        return true;
    }
};