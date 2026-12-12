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
     * @param {TreeNode} subRoot
     * @return {boolean}
     */
    isSubtree(root, subRoot) {
        if(!root){
            return false;
        }

        if(this.isSametree(root, subRoot)){
            return true;
        }

        return this.isSubtree(root.left, subRoot) || this.isSubtree(root.right, subRoot);
    }

    isSametree(root, subroot){
        if(!root && !subroot){
            return true;
        }
        if(!root || !subroot){
            return false;
        }

        return root.val === subroot.val && this.isSametree(root.left, subroot.left) && this.isSametree(root.right, subroot.right);
    }
}
