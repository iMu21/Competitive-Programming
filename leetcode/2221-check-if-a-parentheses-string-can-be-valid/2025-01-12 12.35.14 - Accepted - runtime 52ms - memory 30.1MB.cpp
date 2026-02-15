class Solution {
public:
    bool canBeValid(string s, string locked) {
        int closingCnt = 0;
        if(s.size()%2 ==1){
            return false;
        }

        for(int i = s.size()-1; 0 <= i;i--){
            if(s[i] == ')' && locked[i] == '1'){
                closingCnt++;
            }
            else if((locked[i] == '0' || s[i]=='(')&&closingCnt>0){
                closingCnt--;
            }
        }

        int opening = 0;

        for(int i = 0; i<s.size();i++){
            if(s[i] == '(' && locked[i] == '1'){
                opening++;
            }
            else if((locked[i] == '0' || s[i]==')')&&opening>0){
                opening--;
            }
        }

        if(closingCnt > 0 || opening>0)
        {
            return false;
        }

        return true;
    }
};