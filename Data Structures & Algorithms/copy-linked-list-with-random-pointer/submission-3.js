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
        if(head == null){
            return null;
        }

        const oldToNew = new Map();
        
        let oldDummy = head;
        let res = new Node();
        let newDummy = res;

        while(oldDummy != null){
            newDummy.val = oldDummy.val;
            if(oldDummy.next != null) newDummy.next = new Node();
            oldToNew.set(oldDummy, newDummy);
            oldDummy = oldDummy.next;
            newDummy = newDummy.next;
        }

        oldDummy = head;
        newDummy = res;
        while(newDummy != null){
            newDummy.random = oldToNew.get(oldDummy.random);
            oldDummy = oldDummy.next;
            newDummy = newDummy.next;
        }

        return res;
    }
}
