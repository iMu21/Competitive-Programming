class Solution {
private:
    vector<string> splitString(const string &s) {
    vector<string> tokens;
    istringstream iss(s);
    string token;
    while (getline(iss, token, ' ')) {
        tokens.push_back(token);
    }
    return tokens;
}
public:
    string reformatDate(string date) {
        vector<string> splitedDate = splitString(date);

        return splitedDate[2]+'-'+ getMonth(splitedDate[1]) + '-' + getDay(splitedDate[0]);
}
private:
    string getDay(string day){
        if(day.size()==4){
            return day.substr(0,2);
        }
        else{
            return "0"+day.substr(0,1);
        }
}
private:
    string getMonth(string s){
        vector<string> months = {"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};

        for(int i=0;i<12;i++){
            if(s == months[i]){
                if(i<9){
                    return "0"+to_string(i+1);
                }
                return to_string(i+1);
            }
        }
        return "";
}
};