class Solution {
public:
    string st = "#ABCDEFGHIJKLMNOPQRSTUVWXYZ";
public:
    string convertToTitle(int columnNumber) {
        if(columnNumber == 0){
            return "";
        }
        int rem = columnNumber%26;
        return convertToTitle((columnNumber-(rem ==0 ?26:rem))/26) + st[rem ==0 ?26:rem];
    }
};