/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     public int val;
 *     public ListNode next;
 *     public ListNode(int val=0, ListNode next=null) {
 *         this.val = val;
 *         this.next = next;
 *     }
 * }
 */
public class Solution {
    public ListNode InsertionSortList(ListNode head) {
    if (head == null || head.next == null) {
        return head;
    }
    ListNode dummy = new ListNode(0); // create a dummy node
    ListNode cur = head;
    ListNode prev = dummy;
    ListNode next = null;

    while (cur != null) {
        next = cur.next; // save the next node
        while (prev.next != null && prev.next.val < cur.val) {
            prev = prev.next; // find the right position to insert
        }
        cur.next = prev.next; // insert current node
        prev.next = cur;
        prev = dummy; // reset prev to the head of the sorted list
        cur = next; // move to the next node
    }
    return dummy.next; 
    }
}