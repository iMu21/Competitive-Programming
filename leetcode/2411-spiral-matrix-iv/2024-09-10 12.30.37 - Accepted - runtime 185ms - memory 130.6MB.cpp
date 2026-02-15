/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>> ans = vector<vector<int>>(m, vector<int>(n));
        bool visited[m][n];
        memset(visited, false, sizeof(visited));

        int indI = 0;
        int indJ = 0;
        char dir = 'R';

        int total = m * n;

        while (total--) {
            if (head == nullptr) {
                ans[indI][indJ] = -1;
            } else {
                ans[indI][indJ] = head->val;
                head = head->next;
            }
            visited[indI][indJ] = true;

            if (dir == 'R') {
                if (indJ + 1 == n || visited[indI][indJ + 1] == true) {
                    dir = 'D';
                    indI++;
                } else {
                    indJ++;
                }
            }

            else if (dir == 'D') {
                if (indI + 1 == m || visited[indI + 1][indJ] == true) {
                    dir = 'L';
                    indJ--;
                } else {
                    indI++;
                }
            }

            else if (dir == 'L') {
                if (indJ == 0 || visited[indI][indJ - 1] == true) {
                    dir = 'U';
                    indI--;
                } else {
                    indJ--;
                }
            }

            else if (dir == 'U') {
                if (indI == 0 || visited[indI - 1][indJ] == true) {
                    dir = 'R';
                    indJ++;
                } else {
                    indI--;
                }
            }
        }
        return ans;
    }
};