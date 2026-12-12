struct Dst {
    int target;
    int weight;
};

struct GreaterDst {
    bool operator()(Dst left, Dst right) {
        return left.weight > right.weight;
    }
};

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, vector<Dst>> adj(n+1);

        for (const vector<int>& edge : times) {
            adj[edge[0]].push_back({ edge[1], edge[2] });
        }

        priority_queue<Dst, vector<Dst>, GreaterDst> frontier;
        unordered_set<int> visited;
        frontier.push({ k, 0 });

        int res = 0;

        while (!frontier.empty()) {
            Dst next = frontier.top();
            frontier.pop();

            if (visited.contains(next.target)) {
                continue;
            }

            visited.insert(next.target);
            res = next.weight;

            for (const Dst& neighbor : adj[next.target]) {
                frontier.push({ neighbor.target, next.weight + neighbor.weight });
            }
        }

        return (visited.size() == n) ? res : -1;
    }
};
