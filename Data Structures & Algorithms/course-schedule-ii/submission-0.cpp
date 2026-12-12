enum class VisitStatus {
    None,
    Visiting,
    Visited
};

class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adj;

        for (int course = 0; course < numCourses; ++course) {
            adj[course] = {};
        }

        for (const vector<int>& edge : prerequisites) {
            int pre = edge[1];
            int anti = edge[0];

            adj[pre].push_back(anti);
        }

        vector<VisitStatus> visited(numCourses, VisitStatus::None);
        vector<int> res;

        auto dfs = [&](this auto&& self, int course) -> bool {
            if (visited[course] == VisitStatus::Visited) {
                return true;
            }

            if (visited[course] == VisitStatus::Visiting) {
                return false;
            }

            visited[course] = VisitStatus::Visiting;

            for (int next : adj[course]) {
                if (!self(next)) {
                    return false;
                }
            }

            res.push_back(course);

            visited[course] = VisitStatus::Visited;
            return true;
        };

        for (int course = 0; course < numCourses; ++course) {
            if (!dfs(course)) {
                return {};
            }
        }

        for (VisitStatus status : visited) {
            if (status != VisitStatus::Visited) {
                return {};
            }
        }

        reverse(res.begin(), res.end());
        return res;
    }
};
