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
    bool isValidBST(TreeNode* root) {
        bool res = true;

        auto dfs = [&](this auto&& self, TreeNode* node) -> pair<int, int> {
            if (!res || node == nullptr) {
                return {0, 0};
            }

            pair<int,int> dummy = {node->val, node->val};

            pair<int,int> left = (node->left == nullptr) ? dummy : self(node->left);
            pair<int,int> right = (node->right == nullptr) ? dummy : self(node->right);

            int leftMax = (node->left == nullptr) ? INT_MIN : left.second;
            int rightMin = (node->right == nullptr) ? INT_MAX : right.first;

            if (leftMax >= node->val || rightMin <= node->val) {
                res = false;
            }

            return {left.first, right.second};
        };

        dfs(root);

        return res;
    }
};
