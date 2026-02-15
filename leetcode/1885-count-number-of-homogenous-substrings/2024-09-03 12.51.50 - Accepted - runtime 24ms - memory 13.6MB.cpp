class Solution {
public:
    int countHomogenous(string s) {
        char prev = '*';
        long long summ = 0LL;
        long long cnt = 0;
        long long mod = 1000000007;

        for (int i = 0; i < s.size(); i++) {
            if (prev != s[i]) {
                summ += (cnt*(cnt+1))/2;
                cnt = 1;
                prev = s[i];
            }
            else{
                cnt++;
            }
        }

         summ += (cnt*(cnt+1))/2;
        
        return summ%mod;
    }
};