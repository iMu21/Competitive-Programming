class Solution {
public:
    vector<int> generatePrimes(int limit) {
        vector<bool> isPrime(limit + 1, true);
        isPrime[0] = isPrime[1] = false;

        for (int i = 2; i * i <= limit; ++i) {
            if (isPrime[i]) {
                for (int j = i * i; j <= limit; j += i) {
                    isPrime[j] = false;
                }
            }
        }

        vector<int> primes;
        for (int i = 2; i <= limit; ++i) {
            if (isPrime[i]) {
                primes.push_back(i);
            }
        }

        return primes;
    }
    int sumFourDivisors(vector<int>& nums) {
        vector<int> v = generatePrimes(100006);
        int summ = 0;
        for (int i = 0; i < nums.size(); i++) {
            int begg = 0;
            bool beggFound = false;
            int cntBegg = 0;
            int endd = 0;
            int orginalVal =  nums[i];
            while (begg < v.size()) {
                if (nums[i] % v[begg]) {
                    begg++;
                } else {
                    beggFound = true;
                    while (nums[i] % v[begg] == 0) {
                        nums[i] = nums[i] / v[begg];
                        cntBegg++;
                    }
                    break;
                }
            }

            int cntEndd = 0;

            if (beggFound) {
                endd = begg + 1;
                while (endd < v.size()) {
                    if (nums[i] % v[endd] == 0) {
                        while (nums[i] % v[endd] == 0) {
                            nums[i] = nums[i] / v[endd];
                            cntEndd++;
                        }
                        break;
                    } else {
                        endd++;
                    }
                }
            }

            if (nums[i] != 1) {
                continue;
            }

            cout<<orginalVal<< " "<<cntBegg<<" "<<cntEndd<<endl;

            if (cntBegg == 1 && cntEndd == 1) {
                summ = summ + 1 + orginalVal + v[begg] + v[endd];
            } else if (cntBegg == 3 && cntEndd == 0) {
                summ = summ + 1 + orginalVal + v[begg] + (v[begg] * v[begg]);
            }
        }
        return summ;
    }
};