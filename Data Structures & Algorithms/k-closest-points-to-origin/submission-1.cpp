struct Point {
    int dist;
    int x;
    int y;
};

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<Point> pq;
        auto cmp = [](const Point& left, const Point& right) -> bool {
            return left.dist < right.dist;
        };

        for (const vector<int>& point : points) {
            int x = point[0];
            int y = point[1];
            int dist = x*x + y*y;

            pq.push_back({ dist, x, y });
            push_heap(pq.begin(), pq.end(), cmp);

            if (pq.size() > k) {
                pop_heap(pq.begin(), pq.end(), cmp);
                pq.pop_back();
            }
        }

        vector<vector<int>> res;
        for (const Point& point : pq) {
            res.push_back({ point.x, point.y });
        }

        return res;
    }
};
