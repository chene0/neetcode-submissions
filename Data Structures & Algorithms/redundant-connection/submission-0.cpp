class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();

        vector<int> parent(n+1);
        vector<int> rank(n+1);

        for (int i = 0; i < n+1; ++i) {
            parent[i] = i;
        }

        auto find = [&](this auto&& self, int node) -> int {
            if (parent[node] == node) {
                return node;
            }

            int ancestor = self(parent[node]);
            parent[node] = ancestor;

            return ancestor;
        };

        auto un = [&](int a, int b) -> bool {
            int pa = find(a);
            int pb = find(b);

            if (pa == pb) {
                return false;
            }

            if (rank[pa] >= rank[pb]) {
                ++rank[pa];
                parent[pb] = pa;
            }
            else {
                ++rank[pb];
                parent[pa] = pb;
            }

            return true;
        };

        for (int i = 0; i < edges.size(); ++i) {
            const vector<int>& edge = edges[i];
            if (!un(edge[0], edge[1])) {
                return edge;
            }
        }

        return {};
    }
};
