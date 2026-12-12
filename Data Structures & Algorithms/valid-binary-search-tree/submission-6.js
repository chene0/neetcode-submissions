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
        const traverse = (curr, lower, upper) => {
            if(!curr){
                return true;
            }

            if(
                (curr.left && curr.left.val >= curr.val) ||
                (curr.right && curr.right.val <= curr.val) ||
                (curr.left && curr.left.val <= lower) ||
                (curr.right && curr.right.val >= upper)
            ) {
                return false;
            }

            return (
                traverse(curr.left, lower, curr.val) &&
                traverse(curr.right, curr.val, upper)
            );
        }

        return traverse(root, Number.NEGATIVE_INFINITY, Number.POSITIVE_INFINITY);
    }
}
