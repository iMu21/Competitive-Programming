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
    ListNode* reverseList(ListNode* head) {
        ListNode* res = reverse(head);
        if(head){
        head->next = nullptr;
        }
        return res;
    }
    ListNode* reverse(ListNode* head) {
        if(head){
        ListNode* nxt = head->next;
        if(nxt){
            ListNode* res = reverseList(nxt);
            nxt->next = head;

            return res;
        }
        }

        return head;
    }
};