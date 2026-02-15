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
    vector<int>  getNumber(ListNode* list,vector<int>& numbers){
        if(list==nullptr){
            return numbers;
        }
        numbers.push_back(list->val);
        return getNumber(list->next,numbers);
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        vector<int> a;
        a= getNumber(l1,a);
        vector<int> b;
        b= getNumber(l2,b);
        
        int i=a.size()-1;
        int j=b.size()-1;

        int carry=0;
        
        ListNode* prev = nullptr;

        while(i>=0||j>=0){
            int summ = carry;
            if(i>=0){
                summ+=a[i];
            }
            if(j>=0){
                summ+=b[j];
            }
            ListNode* node = new ListNode(summ%10,prev);
            carry = summ/10;
            prev=node;
            i--;
            j--;
        }
        if(carry){
            ListNode* node = new ListNode(carry,prev);
            prev=node;
        }
        if(prev==nullptr){
            return new ListNode(0);
        }

        return prev;
    }
};