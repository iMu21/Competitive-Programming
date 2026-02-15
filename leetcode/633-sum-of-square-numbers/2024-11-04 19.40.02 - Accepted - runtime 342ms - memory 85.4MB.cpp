class Solution {
public:
    bool judgeSquareSum(int c) {
        map<long,int> squares;
        map<long,int> :: iterator it;

        for(long i=0;i*i<=c;i++){
            squares[i*i] = 1;
        }

        for(it=squares.begin();it!=squares.end();it++){
            if(squares.find(c-it->first) != squares.end()){
                return true;
            }
        }

        return false;
    }
};