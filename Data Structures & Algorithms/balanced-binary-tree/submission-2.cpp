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
    bool isBalanced(TreeNode* root) {
        auto dfs = [&](this auto&& self, TreeNode* node) -> int {
            if (node == nullptr) {
                return 0;
            }
            
            int left = self(node->left);
            int right = self(node->right);

            if (
                left == -1 ||
                right == -1 ||
                abs(left - right) > 1
            ) {
                return -1;
            }

            return 1 + max(left, right);
        };

        return dfs(root) != -1;
    }
};
