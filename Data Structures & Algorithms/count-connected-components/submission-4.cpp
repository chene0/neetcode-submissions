class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> parent(n);
        vector<int> rank(n);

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

        auto node_union = [&](int a, int b) -> bool {
            int parentA = find(a);
            int parentB = find(b);

            if (parentA == parentB) {
                return false;
            }

            if (rank[parentA] >= rank[parentB]) {
                ++rank[parentA]; 
                parent[parentB] = parentA;
            }
            else {
                ++rank[parentB];
                parent[parentA] = parentB;
            }

            return true;
        };

        int res = n;
        for (vector<int>& edge : edges) {
            if (node_union(edge[0], edge[1])) {
                --res;
            }
        }

        return res;
    }
};
