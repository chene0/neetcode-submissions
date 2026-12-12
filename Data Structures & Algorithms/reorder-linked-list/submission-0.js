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
     * @return {void}
     */
    reorderList(head) {
        let slow = head;
        let fast = head.next;
        while(fast != null && fast.next != null){
            fast = fast.next.next;
            slow = slow.next;
        }

        let prev = slow;
        slow = slow.next;

        while(slow != null){
            const next = slow.next;
            slow.next = prev;
            prev = slow;
            slow = next;
        }

        let right = prev;
        let left = head;

        while(left != right){
            console.log(left, right);
            const leftNext = left.next;
            const rightNext = right.next;
            // if(right == left.next){
            //     console.log("BRUH");
            //     break;
            // }
            left.next = right;
            right.next = leftNext;
            left = leftNext;
            right = rightNext;
        }
        left.next = null;
        return head;
    }
}
