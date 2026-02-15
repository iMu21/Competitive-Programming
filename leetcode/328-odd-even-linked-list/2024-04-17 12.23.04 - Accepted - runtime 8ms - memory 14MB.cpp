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
    ListNode* oddEvenList(ListNode* head) {
        ListNode oddHead(0);
        ListNode evenHead(0);
        ListNode* odd = &oddHead;
        ListNode* even = &evenHead;

        for(int i=1;head;head=head->next,i=1-i){
            if(i){
                odd->next = head;
                odd=odd->next;
            }
            else{
                even->next = head;
                even=even->next;
            }
        }

        odd->next = evenHead.next;
        even->next = nullptr;
        return oddHead.next;
    }
};