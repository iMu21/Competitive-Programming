class Solution {
public:
    int minimizeXor(int num1, int num2) {
        int oneBitsOfNum2 = numberOfOneBits(num2);
        
        string binaryStringOfNum1 = GetBinaryString(num1);
        
        return GetValueX(binaryStringOfNum1,oneBitsOfNum2);
    }

    int numberOfOneBits(int num){
        int cnt = 0;

        while(num != 0){
            cnt = cnt + (num%2);
            num = num / 2;
        }
        return cnt;
    }

    string GetBinaryString(int num){
        string st = "";

        while(num != 0){
            if(num%2){
                st = "1"+st;
            }
            else{
                st = "0"+st;
            }
            num = num / 2;
        }

        return st;
    }

    int GetValueX(string binaryStringOfNum1, int numberOfBitsOfX){
        string binaryStringOfX = "";

        for(int i=0;i<binaryStringOfNum1.size();i++){
            if((binaryStringOfNum1[i] == '1' && numberOfBitsOfX > 0 )
                || (binaryStringOfNum1.size()-i <= numberOfBitsOfX && numberOfBitsOfX > 0)){
                    numberOfBitsOfX--;
                    binaryStringOfX = binaryStringOfX + "1";
                }
                else{
                    binaryStringOfX = binaryStringOfX + "0";
                }
        }

        while(numberOfBitsOfX--){
            binaryStringOfX = binaryStringOfX + "1";
        }

        int x = 0;
        int mul = 1;
        for(int i=binaryStringOfX.size()-1;i>=0;i--){
            if(binaryStringOfX[i]=='1'){
                x+=mul;
            }
            
            mul*=2;
        }

        return x;
    }

};