class Solution {
public:
    int maxFreeTime(int eventTime, int k, vector<int>& startTime, vector<int>& endTime) {
        int lastPos = 0;
        vector<int> gaps;

        for(int i=0;i<startTime.size();i++){
            gaps.push_back(startTime[i]-lastPos);
            lastPos = endTime[i];
        }
        if(eventTime-lastPos >0){
            gaps.push_back(eventTime-lastPos);
        }
        int st = 0;
        int endd = st+k;

        int currSum = 0;
        int i=0;
        while(i<=endd && i<gaps.size()){
            currSum+=gaps[i++];
        }
        int maxSum = currSum;

        while(i<gaps.size()){
            currSum = currSum - gaps[st] + gaps[i];
            maxSum = max(currSum, maxSum);
            i++;
            st++;
        }

        return maxSum;
    }
};