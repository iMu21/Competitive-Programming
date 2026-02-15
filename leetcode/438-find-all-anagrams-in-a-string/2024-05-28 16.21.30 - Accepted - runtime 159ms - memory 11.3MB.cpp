class Solution {
public:
    map<int,int> sCharCounter;
    map<int,int> pCharCounter;

    vector<int> findAnagrams(string s, string p) {
        for(int i=0;i<p.size();i++){
           pCharCounter[p[i]-'a']++;
        }
        int beg=0;
        vector<int> ans;
        for(int i=0;i<s.size();i++){
            if(i-beg+1<p.size()){
                sCharCounter[s[i]-'a']++;
            }
            else{
                //cout<<i<<" "<<beg<<" "<<i-beg+1<<endl;
                bool flag = true;
                sCharCounter[s[i]-'a']++;
                for(int i=0;i<26;i++){
                    if(pCharCounter[i]!=sCharCounter[i]){
                        flag = false;
                    }
                }
                if(flag){
                    ans.push_back(beg);
                }
                sCharCounter[s[beg]-'a']--;
                beg++;
            }
        }

        return ans;
    }
};