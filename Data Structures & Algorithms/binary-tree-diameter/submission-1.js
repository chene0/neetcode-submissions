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
    diameterOfBinaryTree(root) {
        let res = 0;

        const recurse = (curr) => {
            if(curr === null){
                return 0;
            }
            if(curr.left === null && curr.right === null){
                return 1;
            }

            const left = recurse(curr.left);
            const right = recurse(curr.right);

            const height = 1 + Math.max(left, right);
            res = Math.max(res, height-1, left + right);

            console.log(curr.val, height-1, left + right, res);

            return height;
        }
        return Math.max(recurse(root)-1, res);
    }
}
