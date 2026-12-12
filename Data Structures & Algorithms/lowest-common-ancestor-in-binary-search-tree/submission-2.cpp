/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    // lca when root->val > p->val && root->val < q->val
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (root == nullptr) {
            return nullptr;
        }

        if (
            p->val < root->val &&
            q->val < root->val
        ) {
            return lowestCommonAncestor(root->left, p, q);
        }

        if (
            p->val > root->val &&
            q->val > root->val
        ) {
            return lowestCommonAncestor(root->right, p, q);
        }

        return root;
    }
};
