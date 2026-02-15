class Solution {
public:
    int upperBound(const std::vector<int>& arr, int x) {
    int low = 0;
    int high = arr.size();
    while (low < high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] <= x) {
            low = mid + 1;
        } else {
            high = mid;
        }
    }
    if (low == arr.size()) {
        return -1;
    }
    return arr[low];
}
    int numMatchingSubseq(string s, vector<string>& words) {
        map<char,vector<int>> characterPositions;
        for(int i=0;i<s.size();i++){
            characterPositions[s[i]].push_back(i);
        }
        
        int result = 0;
        for(int j=0;j<words.size();j++){
            int currentPosition = -1;
            bool isSubSequence = true;
            for(int k=0;k<words[j].size();k++){
                int found = upperBound(characterPositions[words[j][k]],currentPosition);
                if(found==-1){
                    isSubSequence = false;
                    break;
                }
                currentPosition=found;
            }
            if(isSubSequence){
                result++;
            }
        }
        
        return result;
    }
};