class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {
        unordered_map<int,int>mp;
        int ans = INT_MIN;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]] =mp[arr[i]-difference]+1;
            ans = max(ans, mp[arr[i]] );
            //cout<<arr[i]<<" "<<mp[arr[i]]<<" "<<ans<<endl;
        }

        return ans;
    }
};