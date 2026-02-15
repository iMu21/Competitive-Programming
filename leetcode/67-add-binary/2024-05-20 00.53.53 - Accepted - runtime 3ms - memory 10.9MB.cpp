class Solution {
public:
    string addBinary(string a, string b) {
        int l1 = a.size();
        int l2 = b.size();

        int p=0;
        int q=0;
        int c=0;
        string ans="";

        for(int i = l1-1,j=l2-1;i>=0||j>=0;i--,j--){
            if(i>=0 && a[i] == '1'){
                p=1;
            }
            else{
                p=0;
            }
            if(j>=0 && b[j] == '1'){
                q=1;
            }
            else{
                q=0;
            }

            if(q+p+c == 3){
                ans = '1'+ans;
                c=1;
            }
            else if(q+p+c==2){
                ans = '0'+ans;
                c=1;
            }
            else if(q+p+c==1){
                ans = '1'+ans;
                c=0;
            }
            else{
                ans = '0'+ans;
                c=0;
            }
        }
        if(c==1){
            ans = '1'+ans;
        }

        return ans;
    }
};