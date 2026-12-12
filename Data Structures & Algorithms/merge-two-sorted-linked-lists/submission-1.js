/**
 * Definition for singly-linked list.
 * class ListNode {
 *     constructor(val = 0, next = null) {
 *         this.val = val;
 *         this.next = next;
 *     }
 * }
 */

class Solution {
    /**
     * @param {ListNode} list1
     * @param {ListNode} list2
     * @return {ListNode}
     */
    mergeTwoLists(list1, list2) {
        if(list1 == null && list2 == null){
            return null;
        }

        let head = new ListNode(0);
        let dummy = head;

        while(list1 != null && list2 != null){
            if(list1.val < list2.val){
                dummy.val = list1.val;
                list1 = list1.next;
            } else {
                dummy.val = list2.val;
                list2 = list2.next;
            }
            dummy.next = new ListNode();
            dummy = dummy.next;
        }

        for(; list1 != null; list1 = list1.next){
            dummy.val = list1.val;
            if(list1.next != null) dummy.next = new ListNode();
            dummy = dummy.next;
        }
        for(; list2 != null; list2 = list2.next){
            dummy.val = list2.val;
            if(list2.next != null) dummy.next = new ListNode();
            dummy = dummy.next;
        }
        return head;
    }
}
