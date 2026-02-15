class Solution {
public:
    vector<int>values;
    string ans;
    string originalDigits(string s) {
        values.resize(27,0);
        ans = "";
        for(int i=0;i<s.size();i++){
            values[s[i]-'a']++;
        }
        process("zero","0");
        process("eight","8");
        process("three","3");
        process("two","2");
        process("four","4");
        process("five","5");
        process("six","6");
        process("one","1");
        process("seven","7");
        process("nine","9");

        sort(ans.begin(),ans.end());
        return ans;
    }

    void process(string engNumber,string intNumber){
        int minn = values[engNumber[0]-'a'];
        for(int i=1;i<engNumber.size();i++){
            minn = min(minn, values[engNumber[i]-'a']);
        }
        if(minn==0){
            return;
        }
        for(int i=0;i<engNumber.size();i++){
            values[engNumber[i]-'a']-=minn;
        }

        while(minn--){
            ans = ans+intNumber;
        }
    }
};