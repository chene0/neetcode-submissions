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

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string res = "";

        auto dfs = [&](this auto&& self, TreeNode* node) -> void {
            if (node == nullptr) {
                res += "#,";
                return;
            }

            res += to_string(node->val) + ",";

            self(node->left);
            self(node->right);
        };

        dfs(root);
        return res;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string> tokens;
        stringstream ss(data);
        string token;

        while (getline(ss, token, ',')) {
            tokens.push_back(token);
        }

        int idx = 0;
        auto build = [&](this auto&& self) -> TreeNode* {
            if (idx >= tokens.size()) {
                return nullptr;
            }

            string token = tokens[idx];
            if (token == "#") {
                ++idx;
                return nullptr;
            }

            TreeNode* curr = new TreeNode(stoi(token));
            ++idx;

            curr->left = self();
            curr->right = self();

            return curr;
        };

        return build();
    }
};
