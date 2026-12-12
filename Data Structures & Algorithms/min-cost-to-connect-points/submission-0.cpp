struct Point {
    int idx;
    int dist;
};

struct GreaterPoint {
    bool operator()(Point left, Point right) {
        return left.dist > right.dist;
    }
};

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<bool> visited(points.size(), false);

        int res = 0;
        priority_queue<Point, vector<Point>, GreaterPoint> pq;
        pq.push({ 0, 0 });

        while (!pq.empty()) {
            Point curr = pq.top();
            pq.pop();

            if (visited[curr.idx]) {
                continue;
            }

            res += curr.dist;
            visited[curr.idx] = true;

            for (int i = 0; i < points.size(); ++i) {
                if (visited[i]) {
                    continue;
                }

                int ax = points[curr.idx][0];
                int ay = points[curr.idx][1];

                int bx = points[i][0];
                int by = points[i][1];

                pq.push({ i, abs(ax - bx) + abs(ay - by) });
            }
        }

        return res;
    }
};
