class Solution {
public:
    int minMaxDifference(int num) {
        string numStr1 = to_string(num);
        string numStr2 = numStr1;
        char minn;
        char maxx;
        bool minn_found=false;
        bool maxx_found=false;
        for(int i=0;i<numStr1.size();i++){
            if(!maxx_found&&numStr1[i]!='9'){
                maxx=numStr1[i];
                maxx_found=true;
            }
            if(maxx_found && numStr1[i]==maxx){
                numStr1[i]='9';
            }

            if(!minn_found&&numStr2[i]!='0'){
                minn=numStr2[i];
                minn_found=true;
            }

            if(minn_found && numStr2[i]==minn){
                numStr2[i]='0';
            }
        }
        cout<<numStr1<<" "<<numStr2<<endl;
        return stoi(numStr1)-stoi(numStr2);
    }
};