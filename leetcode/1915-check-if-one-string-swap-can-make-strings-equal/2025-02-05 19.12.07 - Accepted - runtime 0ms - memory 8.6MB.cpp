class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        string remS1 ="", remS2 = "";
        if(s1 == s2){
            return true;
        }
        for(int i=0;i<s1.size();i++){
            if(s1[i] != s2[i]){
                remS1 = remS1 + s1[i];
                remS2 = remS2 + s2[i];
            }
        }

        if(remS1.size() == 2 && remS2.size() ==  2 && remS1[0] == remS2[1] && remS1[1] == remS2[0]){
            return true;
        }

        return false;
    }
};