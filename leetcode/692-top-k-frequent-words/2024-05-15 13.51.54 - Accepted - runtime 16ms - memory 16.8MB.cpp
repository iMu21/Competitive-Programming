class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        map<string,int> mp;
        map<string,int> ::iterator it;
        int n = words.size();
        for(int i=0;i<n;i++){
            mp[words[i]]++;
        }
        vector<vector<string>> bucket(n+1);

        for(it = mp.begin();it!=mp.end();it++){
            bucket[it->second].push_back(it->first);
        }
        vector<string> v;
        for(int i=n;i>=1&&k;i--){
            for(int j=0;j<bucket[i].size()&&k;j++){
                v.push_back(bucket[i][j]);
                k--;
            }
        }

        return v;
    }
};