class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        sort(capacity.rbegin(),capacity.rend());

        int total = 0;

        for(int i=0;i<apple.size();i++){
            total = total + apple[i];
        }

        for(int i=0;i<capacity.size();i++){
            if(capacity[i]>= total){
                return i+1;
            }

            total-=capacity[i];
        }

        return 0;
    }
};