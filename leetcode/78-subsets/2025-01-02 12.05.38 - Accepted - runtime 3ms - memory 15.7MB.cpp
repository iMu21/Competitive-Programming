class Solution {
set<string> Subsets;
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        string initialString = "";
        Subsets.insert(initialString);
        Traverse(nums,0,initialString);
        vector<vector<int>> result;
        for(auto val : Subsets){
            result.push_back(convertToVector(val));
        }
        return result;
    }

    void Traverse(vector<int>& nums, int pos, string curr){
        if(pos == nums.size())
            return;
        Traverse(nums,pos+1,curr);
        string val = to_string(nums[pos]);

        if(curr.size() != 0){
            curr = curr + ",";
        }

        curr= curr + val;
        Subsets.insert(curr);
        Traverse(nums,pos+1,curr);
    }
    
    vector<int> convertToVector(string& input) {
        vector<int> result;
        stringstream ss(input);
        string item;

        while (std::getline(ss, item, ',')) {
            result.push_back(stoi(item)); 
        }

        return result;
    }
};