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
    vector<int> rightSideView(TreeNode* root) {
        if (root == nullptr) {
            return {};
        }

        queue<TreeNode*> frontier;
        vector<int> res;

        frontier.push(root);

        while (!frontier.empty()) {
            int n = frontier.size();

            for (int i = 0; i < n-1; ++i) {
                TreeNode* curr = frontier.front();
                frontier.pop();

                if (curr->left != nullptr) {
                    frontier.push(curr->left);
                }
                if (curr->right != nullptr) {
                    frontier.push(curr->right);
                }
            }

            TreeNode* curr = frontier.front();
            frontier.pop();

            if (curr->left != nullptr) {
                frontier.push(curr->left);
            }
            if (curr->right != nullptr) {
                frontier.push(curr->right);
            }

            res.push_back(curr->val);
        }

        return res;
    }
};
