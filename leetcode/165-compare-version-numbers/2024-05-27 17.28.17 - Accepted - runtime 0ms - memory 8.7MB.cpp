class Solution {
public:
    vector<string> splitString(const std::string& s, char delimiter) {  
        vector<string> tokens;
        string token;
        istringstream tokenStream(s);

        while (getline(tokenStream, token, delimiter)) {
            tokens.push_back(token);
        }

        return tokens;
    }
    int stringToInt(string& s) {
        istringstream iss(s);
        int result;
        iss >> result;
        return result;
    }
    int compareVersion(string version1, string version2) {
        vector<string> version1Splited(splitString(version1,'.'));
        vector<string> version2Splited(splitString(version2,'.'));

        for(int i=0;i<version1Splited.size()||i<version2Splited.size();i++){
            int a = 0;
            int b = 0;
            if(i<version1Splited.size()){
                a = stringToInt(version1Splited[i]);
            }

            if(i<version2Splited.size()){
                b = stringToInt(version2Splited[i]);
            }

            if(a>b){
                return 1;
            }
            else if(a<b){
                return -1;
            }
        }

        return 0;
    }
};