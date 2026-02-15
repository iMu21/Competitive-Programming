class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int summ = 0;

        for(int i=1;i<=k;i++){
            summ = summ + cardPoints[cardPoints.size()-i];
        }
        
        int mxx = summ;

        //cout<<mxx<<endl;

        for(int i=0,j=cardPoints.size()-k;i<k && j<cardPoints.size();i++,j++){
            //cout<<i<<" "<<j<<endl;
            summ = summ - cardPoints[j] + cardPoints[i];
            mxx =  max(mxx,summ);
        }

        return mxx;
    }
};