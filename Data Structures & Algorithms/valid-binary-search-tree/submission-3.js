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
    isValidBST(root) {

        const traverse = (curr, upper, lower) => {
            if(!curr){
                return true;
            }
            console.log(curr.val, lower, upper);
            if(
                ((curr.left && curr.left.val >= curr.val) ||
                (curr.right && curr.right.val <= curr.val)) ||
                ((curr.left && curr.left.val <= lower) || 
                (curr.right && curr.right.val >= upper))
            ) {
                return false
            }
            return traverse(curr.left, curr.val, lower) && traverse(curr.right, upper, curr.val);
        }

        return traverse(root, Number.POSITIVE_INFINITY, Number.NEGATIVE_INFINITY);

    }
}
