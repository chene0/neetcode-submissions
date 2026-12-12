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
    int goodNodes(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        stack<int> maxes;
        int res = 1;

        maxes.push(root->val);

        auto dfs = [&](this auto&& self, TreeNode* node) -> void {
            if (node == nullptr) {
                return;
            }

            if (node->val >= maxes.top()) {
                maxes.push(node->val);
                ++res;
            }
            else {
                maxes.push(maxes.top());
            }

            self(node->left);
            self(node->right);

            maxes.pop();
        };

        dfs(root->left);
        dfs(root->right);

        return res;
    }
};
