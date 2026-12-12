class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<int> parent(n);
        vector<int> rank(n, 0);

        for (int i = 0; i < n; ++i) {
            parent[i] = i;
        }

        auto find = [&](this auto&& self, int a) -> int {
            if (parent[a] == a) {
                return a;
            }

            int ancestor = self(parent[a]);
            parent[a] = ancestor;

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

        int numTrees = n;
        for (const vector<int>& edge : edges) {
            if (!un(edge[0], edge[1])) {
                return false;
            }
            --numTrees;
        }

        return numTrees == 1;
    }
};
