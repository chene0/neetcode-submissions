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
    int maxPathSum(TreeNode* root) {
        int res = root->val;

        auto dfs = [&](this auto&& self, TreeNode* node) -> int {
            if (node == nullptr) {
                return 0;
            }

            int left = max(self(node->left), 0);
            int right = max(self(node->right), 0);

            res = max(res, left + right + node->val);

            return node->val + max(left, right);
        };

        dfs(root);
        return res;
    }
};
