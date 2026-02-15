class Solution {
public:
    string frequencySort(string str) {
        vector<int> freqs(256);
        int len = str.size();
        for(int i=0;i<len;i++){
            freqs[str[i]]++;
        }
        vector<vector<char>>bucket(str.length()+1);
        for(int i=255;i>=0;i--){
            if(freqs[i]){
                bucket[freqs[i]].push_back(static_cast<char>(i));
            }
        }
        string sorted;
        for(int i=str.length();i>=0;i--){
            for(const char& ch : bucket[i]){
                sorted+=string(i,ch);
            }
        }
        return sorted;
    }
};