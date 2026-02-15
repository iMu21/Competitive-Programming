class Solution {
public:
    int maximumXorProduct(long long a, long long b, int n) {
        if(a>b){
            swap(a,b);
        }

        long long x = 0LL;
        int MOD = 1e9+7;
        int keep_bit_pos;
        for(int i = 49;i>=0;i--){
            bool a_bit=(a&(1LL<<i));
            bool b_bit=(b&(1LL<<i));

            if(a_bit && b_bit) continue;
            if(a_bit||b_bit){
                keep_bit_pos = i;
                break;
            }
        }

        for(long long i = n-1;i>=0;i--){
            bool a_bit=(a&(1LL<<i));
            bool b_bit=(b&(1LL<<i));
            if((!a_bit &&!b_bit) || (!a_bit&&i!=keep_bit_pos))
            {
                x+=(1LL<<i);
            }
        }

        return (((a^x)%MOD)*((b^x)%MOD))%MOD;
    }
};