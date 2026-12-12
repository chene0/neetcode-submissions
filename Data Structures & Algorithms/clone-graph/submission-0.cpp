/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (node == nullptr) {
            return nullptr;
        }

        unordered_map<Node*, Node*> oldToNew;

        queue<Node*> frontier;
        frontier.push(node);

        while (!frontier.empty()) {
            Node* curr = frontier.front();
            frontier.pop();

            if (oldToNew.contains(curr)) {
                continue;
            }

            oldToNew[curr] = new Node(curr->val);

            for (Node* neighbor : curr->neighbors) {
                frontier.push(neighbor);
            }
        }

        for (const auto& [o, n] : oldToNew) {
            for (Node* neighbor : o->neighbors) {
                n->neighbors.push_back(oldToNew[neighbor]);
            }
        }

        return oldToNew[node];
    }
};
