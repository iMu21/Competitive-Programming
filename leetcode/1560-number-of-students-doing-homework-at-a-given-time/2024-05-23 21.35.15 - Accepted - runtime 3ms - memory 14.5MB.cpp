class Solution {
public:
    int busyStudent(vector<int>& startTime, vector<int>& endTime, int queryTime) {
        vector<int>startTimeCounter(1002,0);
        vector<int>endTimeCounter(1002,0);

        int n = startTime.size();
        for(int i=0;i<n;i++){
            startTimeCounter[startTime[i]]++;
            endTimeCounter[endTime[i]]++;
        }
        
        for(int i=1;i<queryTime;i++){
            
            startTimeCounter[i] = startTimeCounter[i]+startTimeCounter[i-1] - endTimeCounter[i];
        }

        return startTimeCounter[queryTime]+startTimeCounter[queryTime-1];
    }
};