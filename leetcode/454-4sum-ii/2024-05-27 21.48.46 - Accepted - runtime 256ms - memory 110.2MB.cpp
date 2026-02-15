class Solution {
public:
int countCommonElements(vector<int> vec1,  vector<int> vec2) {
    int count = 0;
    int pointer1 = 0;
    int pointer2 = 0;
    
    while (pointer1 < vec1.size() && pointer2 < vec2.size()) {
        if (vec1[pointer1] == vec2[pointer2]) {
            int a=1;
            int b=1;
            pointer1++;
            while(pointer1 < vec1.size()&&vec1[pointer1-1] == vec1[pointer1]){
                a++;
                pointer1++;
            }
            pointer2++;
            while(pointer2 < vec2.size()&&vec2[pointer2-1] == vec2[pointer2]){
                b++;
                pointer2++;
            }
            count+=(a*b);
        }
        
        else if (vec1[pointer1] < vec2[pointer2]) {
            pointer1++;
        }
        else {
            pointer2++;
        }
    }
    
    return count;
}
    int fourSumCount(vector<int>& num1, vector<int>& num2, vector<int>& num3, vector<int>& num4) {
        vector<int> sums1;
        vector<int> sums2;
        for(int i=0;i<num1.size();i++){
            for(int j=0;j<num2.size();j++){
                int  ss= (num1[i]+num2[j])*(-1);
                sums1.push_back(ss);
            }
        }

        for(int i=0;i<num3.size();i++){
            for(int j=0;j<num4.size();j++){
                int  ss=num3[i]+num4[j];
                sums2.push_back(ss);
            }
        }

        sort(sums1.begin(),sums1.end());
        sort(sums2.begin(),sums2.end());

        return countCommonElements(sums1,sums2);
    }
};