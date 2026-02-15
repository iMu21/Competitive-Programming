class Solution {
public:
    vector<string> splitString(const string& input) {
        vector<string> strArray;
        stringstream ss(input);
        string temp;
        while (getline(ss, temp, ',')) {
            strArray.push_back(temp);
        }
    
        return strArray;
    }

    bool DFS(vector<string> &strArray){
        //cout<<strArray[cur]<<endl;
        if(strArray.size()<=cur){
            return false;
        }
        if(strArray[cur]=="#"){
            cur++;
            return true;
        }
        cur++;
        return DFS(strArray)&&DFS(strArray);
    }
    int cur=0;
    bool isValidSerialization(string preorder) {
        vector<string>strArray(splitString(preorder));

        return DFS(strArray) && cur == strArray.size();
    }
};