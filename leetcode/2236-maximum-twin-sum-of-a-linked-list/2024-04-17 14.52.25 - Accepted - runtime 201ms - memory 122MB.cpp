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
    long long int mx;
    ListNode* begg;
    int pairSum(ListNode* head) {
        mx=-1LL;
        begg = head;
        goDepth(head);
        return mx;
    }

    void goDepth(ListNode* curr){
        if(curr){
           goDepth(curr->next);
           long long int currS = begg->val+curr->val;
           mx = max(mx,currS);
           begg=begg->next;
        }
    }
};