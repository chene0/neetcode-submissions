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
     * @param {ListNode} head
     * @param {number} n
     * @return {ListNode}
     */
    removeNthFromEnd(head, n) {
        let size = 0;
        let dummy = head;
        while(dummy != null){
            dummy = dummy.next;
            ++size;
        }
        if(size === 1){
            return null;
        }
        if(size === n){
            return head.next;
        }
        dummy = head;
        while(size > n+1){
            dummy = dummy.next;
            --size;
        }
        dummy.next = dummy.next.next;
        return head;
    }
}
