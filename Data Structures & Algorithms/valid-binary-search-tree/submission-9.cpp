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

using Entry = tuple<TreeNode*, int, int>;

class Solution {
public:
    bool isValidBST(TreeNode* root) {
        queue<Entry> frontier;
        frontier.push({ root, INT_MIN, INT_MAX });

        while (!frontier.empty()) {
            auto [node, min, max] = frontier.front();
            frontier.pop();

            if (node->val <= min || node->val >= max) {
                return false;
            }

            if (node->left != nullptr) {
                frontier.push({ node->left, min, node->val });
            }
            if (node->right != nullptr) {
                frontier.push({ node->right, node->val, max });
            }
        }

        return true;
    }
};
