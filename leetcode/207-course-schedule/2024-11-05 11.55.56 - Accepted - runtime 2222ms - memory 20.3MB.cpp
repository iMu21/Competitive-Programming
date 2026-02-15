class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> visited(2002, 0);

        map<int, vector<int>> mp;

        for (int i = 0; i < prerequisites.size(); i++) {
            mp[prerequisites[i][0]].push_back(prerequisites[i][1]);
        }

        int color = 1;
        for (int i = 0; i < numCourses; i++) {
            if (mp.find(i) != mp.end()) {
                if (hasCycle(mp, visited, color++, i, i)) {
                    cout << i << endl;
                    return false;
                }
            }
        }

        return true;
    }

    bool hasCycle(map<int, vector<int>>& mp, vector<int>& visited, int color,
                  int val, int parent) {
        if (visited[val] == color && val == parent)
            return true;
        if (visited[val] == color)
            return false;

        visited[val] = color;

        bool has = false;
        if (mp.find(val) != mp.end()) {
            for (int i = 0; i < mp[val].size(); i++) {
                if (mp.find(mp[val][i]) != mp.end()) {
                    has =
                        has | hasCycle(mp, visited, color, mp[val][i], parent);
                }
            }
        }

        return has;
    }
};