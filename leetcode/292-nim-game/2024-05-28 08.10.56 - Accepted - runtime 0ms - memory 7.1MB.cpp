class Solution {
private:
    map<pair<int,int>,bool>mp;
public:
    bool canWinNim(int n) {
        return n%4!=0;
    }
};