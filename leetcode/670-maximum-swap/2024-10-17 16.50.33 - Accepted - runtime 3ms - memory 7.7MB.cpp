class Solution {
public:
    int maximumSwap(int num) {
        vector<int> v;
        int curNum = num;
        while(curNum){
            v.push_back(curNum%10);
            curNum = curNum/10;
        }

        for(int i=0;i<v.size()-1;i++){
            for(int j=i+1;j<v.size();j++){
                v[i]=v[i]^v[j];
                v[j]=v[i]^v[j];
                v[i]=v[i]^v[j];

                int newNum = getNum(v);
                //cout<<newNum<<endl;
                num = max(num,newNum);

                v[i]=v[i]^v[j];
                v[j]=v[i]^v[j];
                v[i]=v[i]^v[j];
            }
        }

        return num;
    }

    int getNum(vector<int> v){
        int ans=0;
        for(int i=v.size()-1;i>=0;i--){
            ans = (ans*10)+v[i];
        }

        return ans;
    }
};