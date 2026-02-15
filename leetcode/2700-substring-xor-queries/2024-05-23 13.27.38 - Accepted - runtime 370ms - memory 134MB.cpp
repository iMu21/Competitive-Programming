class Solution {
public:
    vector<vector<int>> substringXorQueries(string s, vector<vector<int>>& queries) {
        unordered_map<int, vector<int>> h;
        for (int i = 1; i < 31; i++) {
            for (int j = 0; j + i <= s.size(); j++) {
                auto v = bitset<32>(s.substr(j, i)).to_ulong();
                if (auto f = h.find(v); f == h.end()) {
                    h[v] = {j, i + j - 1};
                }
            }
        }
        
        
        vector<vector<int>>sol(queries.size(),vector<int>(2,-1));
        for(int i=0;i<queries.size();i++){
            int a = queries[i][0];
            int b = queries[i][1];
            int c = a^b;
            auto f = h.find(c);
            if(f!=h.end()){
                sol[i]=f->second;
            }
        }
        return sol;
    }
    
private:
    string decimalToBinary(int n) {
    std::string binary = "";
    if (n == 0) {
        binary = "0";
    } else {
        while (n > 0) {
            int remainder = n % 2;
            binary = std::to_string(remainder) + binary;
            n /= 2;
        }
    }
    return binary;
}
};