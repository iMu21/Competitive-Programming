class Solution {
public:
    vector<int> lexicalOrder(int n) {
        map<string,int> mp;
        vector<int> v;
        for(int i=1;i<=n;i++){
            mp[to_string(i)]=i;
        }

        for(auto val:mp){
            v.push_back(val.second);
        }
        return v;
    }
};