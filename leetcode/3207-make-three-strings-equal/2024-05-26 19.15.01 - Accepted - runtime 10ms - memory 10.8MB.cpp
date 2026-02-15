class Solution {
public:
    int findMinimumOperations(string s1, string s2, string s3) {
        int ans =s1.size()+s2.size()+s3.size();
        for(int i=0;i<s1.size()&&i<s2.size()&&i<s3.size();i++){
            if(s1[i]==s2[i]&&s2[i]==s3[i]){
                ans=ans-3;
            }
            else{
                break;
            }
        }
        if(ans==s1.size()+s2.size()+s3.size()){
            return -1;
        }

        return ans;
    }
};