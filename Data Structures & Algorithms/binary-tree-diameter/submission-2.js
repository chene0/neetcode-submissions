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

        const traverse = (curr) => {
            if(!curr){
                return 0;
            }
            if(!curr.left && !curr.right){
                return 1;
            }

            const left = traverse(curr.left);
            const right = traverse(curr.right);

            const height = 1 + Math.max(left, right);
            res = Math.max(res, height-1, left + right);

            return height;
        }

        traverse(root);
        return res;
    }
}
