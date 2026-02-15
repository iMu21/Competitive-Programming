class Solution {
public:
    double average(vector<int>& salary) {
        int minn = INT_MAX;
        int maxx = INT_MIN;

        double summ =0;
        for(int i=0;i<salary.size();i++){
            summ+=salary[i];
            minn = min(minn,salary[i]);
            maxx = max(maxx,salary[i]);
        }

        summ = summ - minn - maxx;

        return summ/(salary.size()-2);
    }
};