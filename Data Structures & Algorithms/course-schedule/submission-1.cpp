class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adj;

        for (int course = 0; course < numCourses; ++course) {
            adj[course] = {};
        }

        for (const vector<int>& edge : prerequisites) {
            int prereq = edge[1];
            int antireq = edge[0];

            adj[prereq].push_back(antireq);
        }

        // 0 : not visited 
        // 1 : visiting
        // 2 : visited
        vector<short> visited(numCourses, 0);

        auto dfs = [&](this auto&& self, int course) -> bool {
            if (visited[course] == 2) {
                return true;
            }

            if (visited[course] == 1) {
                return false;
            }

            visited[course] = 1;

            for (int next : adj[course]) {
                if (!self(next)) {
                    return false;
                }
            }

            visited[course] = 2;
            return true;
        };

        for (int course = 0; course < numCourses; ++course) {
            if (!dfs(course)) {
                return false;
            }
        }

        for (short visit : visited) {
            if (visit != 2) {
                return false;
            }
        }

        return true;
    }
};
