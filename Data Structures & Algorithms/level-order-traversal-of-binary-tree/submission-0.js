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
     * @return {number[][]}
     */
    levelOrder(root) {
        const res = [];

        const traverse = (curr, layer) => {
            if(curr === null){
                return;
            }

            if(layer < res.length){
                res[layer].push(curr.val);
            } else {
                res.push([curr.val]);
            }

            traverse(curr.left, layer + 1);
            traverse(curr.right, layer + 1);
        }

        traverse(root, 0);
        return res;
    }
}
