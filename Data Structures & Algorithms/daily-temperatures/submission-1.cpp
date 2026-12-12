class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();

        stack<int> s;
        vector<int> res(n);

        for (int i = n-1; i >= 0; --i) {
            int temperature = temperatures[i];

            while (
                !s.empty() &&
                temperatures[s.top()] <= temperature
            ) {
                s.pop();
            }

            if (s.empty()) {
                res[i] = 0;
            } 
            else {
                res[i] = s.top() - i;
            }

            s.push(i);
        }

        return res;
    }
};
