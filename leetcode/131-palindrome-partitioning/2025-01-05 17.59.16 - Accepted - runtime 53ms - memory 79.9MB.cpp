class Solution {
    vector<vector<string>> Ans;
public:
    vector<vector<string>> partition(string s) {
        vector<string> currentPartition;
        backtrack(0, currentPartition, s);
        return Ans;
    }

    void backtrack(int start, vector<string>& currentPartition, string& s) {
        if (start == s.size()) {
            Ans.push_back(currentPartition);
            return;
        }

        for (int end = start; end < s.size(); ++end) {
            if (isPalindrome(s, start, end)) {
                currentPartition.push_back(s.substr(start, end - start + 1));
                backtrack(end + 1, currentPartition, s);
                currentPartition.pop_back();
            }
        }
    }

    bool isPalindrome(string& s, int left, int right) {
        while (left < right) {
            if (s[left++] != s[right--]) {
                return false;
            }
        }
        return true;
    }
};