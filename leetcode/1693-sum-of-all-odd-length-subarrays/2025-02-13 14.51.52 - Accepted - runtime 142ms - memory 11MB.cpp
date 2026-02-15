class Solution {
public:
    int Ans = 0;
    int sumOddLengthSubarrays(vector<int>& arr) {
        Ans = 0;
        for(int i=0;i<arr.size();i++){
            DoSum(arr,i,0,0);
        }
        
        return Ans;
    }

    void DoSum(vector<int>& arr, int i, int cnt, int curr){
        if(i>= arr.size())
            return;

        if(cnt%2 ==0){
            cout<<curr+arr[i]<<endl;
            Ans = Ans + curr + arr[i];
        }
        DoSum(arr,i+1,cnt+1,curr + arr[i]);
    }
};