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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preIdx = 0;
        int inIdx = 0;

        auto dfs = [&](this auto&& self, int limit) -> TreeNode* {
            if (preIdx >= preorder.size()) {
                return nullptr;
            }
            if (inorder[inIdx] == limit) {
                ++inIdx;
                return nullptr;
            }

            TreeNode* curr = new TreeNode(preorder[preIdx++]);
            curr->left = self(curr->val);
            curr->right = self(limit);

            return curr;
        };

        return dfs(INT_MAX);
    }
};
