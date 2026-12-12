class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> parent(n);
        vector<int> rank(n);

        for (int i = 0; i < n; ++i) {
            parent[i] = i;
        }

        auto find = [&](this auto&& self, int node) -> int {
            if (node == parent[node]) {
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

        int numComponents = n;
        for (const vector<int>& edge : edges) {
            if (un(edge[0], edge[1])) {
                --numComponents;
            }
        }

        return numComponents;
    }
};
