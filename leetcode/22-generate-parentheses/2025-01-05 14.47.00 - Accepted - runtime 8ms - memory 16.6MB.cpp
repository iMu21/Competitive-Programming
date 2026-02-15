class Solution {
set<string> Solution;
public:
    vector<string> generateParenthesis(int n) {
        GenerateParentheses(n,0,"");
        vector<string> ans;

        for(auto par : Solution){
            ans.push_back(par);
        }

        return ans;
    }

    void GenerateParentheses(int openingRemains, int pendingClosing, string temp){
        if(openingRemains == 0 && pendingClosing == 0){
            Solution.insert(temp);
        }

        if(openingRemains > 0 ){
            GenerateParentheses(openingRemains-1, pendingClosing+1, temp+"(");
        }

        if(pendingClosing > 0){
            GenerateParentheses(openingRemains,pendingClosing-1, temp+")");
        }
    }

};