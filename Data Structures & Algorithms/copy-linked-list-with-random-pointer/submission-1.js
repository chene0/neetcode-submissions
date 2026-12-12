// class Node {
//   constructor(val, next = null, random = null) {
//       this.val = val;
//       this.next = next;
//       this.random = random;
//   }
// }

class Solution {
    /**
     * @param {Node} head
     * @return {Node}
     */
    copyRandomList(head) {
        if(head === null){
            return null;
        }

        let oldToNew = new Map();
        let oldDummy = head;
        let res = new Node();
        let dummy = res;
        while(oldDummy != null){
            dummy.val = oldDummy.val;
            if(oldDummy.next != null) dummy.next = new Node();
            oldToNew.set(oldDummy, dummy);
            dummy = dummy.next;
            oldDummy = oldDummy.next;
        }

        dummy = res;
        oldDummy = head;

        while(dummy != null){
            dummy.random = oldToNew.get(oldDummy.random);
            dummy = dummy.next;
            oldDummy = oldDummy.next;
        }

        return res;
    }
}
