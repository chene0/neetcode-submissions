class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        heights.push_back(0);
        int n = heights.size();

        stack<int> s;
        int res = 0;

        for (int i = 0; i < n; ++i) {
            int currHeight = heights[i];

            int width = 1;
            while (!s.empty() && s.top() > currHeight) {
                res = max(res, width * s.top());

                ++width;
                s.pop();
            }

            for (int j = 0; j < width; ++j) {
                s.push(currHeight);
            }
        }

        return res;
    }
};
