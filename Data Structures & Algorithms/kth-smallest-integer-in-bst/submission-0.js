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
     * @param {number} k
     * @return {number}
     */
    kthSmallest(root, k) {
        const arr = [];

        const traverse = (curr) => {
            if(!curr){
                return;
            }
            traverse(curr.left);
            arr.push(curr.val);
            traverse(curr.right);
        }

        traverse(root);
        return arr[k-1];
    }
}
