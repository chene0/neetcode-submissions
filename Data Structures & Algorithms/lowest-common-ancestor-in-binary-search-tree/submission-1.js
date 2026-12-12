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
     * @param {TreeNode} p
     * @param {TreeNode} q
     * @return {TreeNode}
     */
    lowestCommonAncestor(root, p, q) {
        const min = Math.min(p.val, q.val);
        const max = Math.max(p.val, q.val);

        if(
            min <= root.val &&
            max >= root.val
        ) {
            return root;
        }

        if(min > root.val){
            return this.lowestCommonAncestor(root.right, p, q);
        }
        return this.lowestCommonAncestor(root.left, p, q);
    }
}
