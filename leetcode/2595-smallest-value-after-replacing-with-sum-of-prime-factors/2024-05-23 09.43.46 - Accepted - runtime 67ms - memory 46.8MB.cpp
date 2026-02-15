class Solution {
private:
    vector<int>Primes;
private:
    vector<int>PreCalculatedSum; 
public:
    int smallestValue(int n) {
        PreCalculatedSum.resize(n+1,-1);
        for(int i=2;i<n+1;i++){
            if(PreCalculatedSum[i]==-1){
                PreCalculatedSum[i]=i;
                Primes.push_back(i);
                for(int j=i+i;j<n+1;j=j+i){
                    PreCalculatedSum[j]=0;
                }
            }
        }

        int prevN = -1;

        while(prevN!=n){
            prevN = n;
            n = calculateSum(n);
        }

        return n;
    }
public:
    int calculateSum(int n){
        //cout<<n<<endl;
        if(PreCalculatedSum[n]>0){
            //cout<<"ashci"<<endl;
            return PreCalculatedSum[n];
        }
        int summ = 0;
        int reservedN =n;
        for(int i=0;i<Primes.size();i++){
            while(n!=1 && n%Primes[i]==0 && PreCalculatedSum[n]<=0){
                summ+=Primes[i];
                n/=Primes[i];
                //cout<<"okk :"<<n<<" "<<reservedN/n<<" "<<Primes[i]<<" "<<summ<<endl;
                PreCalculatedSum[reservedN/n]=summ;
            }

            if(n!=1 && PreCalculatedSum[n]>0){

                //cout<<"OKK1111"<<endl;
                summ+=PreCalculatedSum[n];
                break;
            }
        }

        PreCalculatedSum[reservedN] = summ;
        //cout<<"zzz "<<summ<<endl;
        return summ;
    }
};