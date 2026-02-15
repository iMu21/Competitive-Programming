class Solution {
public:
    bool canConstruct(string s, int k) {
        vector<int> arr(27,0);
        for(int i=0;i<s.size();i++){
            arr[s[i]-'a']++;
        }
        int cntOdd = 0;
        for(int i=0;i<27;i++){
            cntOdd = cntOdd + (arr[i]%2);
        }

        if(s.size()<k || cntOdd>k){
            return false;
        }

        return true;
    }
};