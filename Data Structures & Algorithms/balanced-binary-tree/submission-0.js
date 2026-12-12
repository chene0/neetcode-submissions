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
     * @return {boolean}
     */
    isBalanced(root) {
        let res = true;
        const recurseHeight = (curr) => {
            if(curr === null){
                return 0;
            }
            if(curr.left === null && curr.right === null){
                return 1;
            }

            const left = recurseHeight(curr.left);
            const right = recurseHeight(curr.right);
            const height = 1 + Math.max(left, right);


            if(Math.abs(left - right) > 1){
                res = false;
            }
            return height;
        }
        recurseHeight(root);
        return res;
    }
}
