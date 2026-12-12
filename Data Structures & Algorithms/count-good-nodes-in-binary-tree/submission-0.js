/**
 * Definition for a binary tree node.
 * class TreeNode {
 *     constructor(val = 0, left = null, right = null) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */

class Solution {
    /**
     * @param {TreeNode} root
     * @return {number}
     */
    goodNodes(root) {
        let res = 0;
        const traverse = (curr, runningMax) => {
            if(curr === null){
                return;
            }
            if(curr.val >= runningMax){
                ++res;
            }
            if(curr.left) traverse(curr.left, Math.max(runningMax, curr.left.val));
            if(curr.right) traverse(curr.right, Math.max(runningMax, curr.right.val));
        }
        traverse(root, root.val);
        return res;
    }
}
