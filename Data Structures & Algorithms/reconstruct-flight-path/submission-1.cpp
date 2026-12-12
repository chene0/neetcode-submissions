class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string, vector<string>> adj;

        for (const vector<string>& ticket : tickets) {
            string src = ticket[0];
            string dst = ticket[1];
            if (adj.contains(src)) {
                adj[src].push_back(dst);
                push_heap(adj[src].begin(), adj[src].end(), greater<string>());
            }
            else {
                adj[src] = { dst };
            }
        }

        vector<string> res;
        
        auto dfs = [&](this auto&& self, string node) -> void {
            while (adj.contains(node) && !adj[node].empty()) {
                pop_heap(adj[node].begin(), adj[node].end(), greater<string>());
                string neighbor = adj[node].back();
                adj[node].pop_back();

                self(neighbor);
            }

            res.push_back(node);
        };

        dfs("JFK");

        reverse(res.begin(), res.end());
        return res;
    }
};
