class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        vector<int> commonNumbers;
        
        for(int i=0;i<A.size();i++){
            int cnt = 0;
            for(int j=0;j<=i;j++){
                for(int k=0;k<=i;k++){
                    if(A[j]==B[k]){
                        cnt++;
                    }
                }
            }

            commonNumbers.push_back(cnt);
        }

        return commonNumbers;
    }
};