class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> freqMap;
        int maxFreq = 0;

        for (char task : tasks) {
            if (freqMap.contains(task)) {
                ++freqMap[task];
            }
            else {
                freqMap[task] = 1;
            }

            maxFreq = max(maxFreq, freqMap[task]);
        }

        int numMaxFreq = 0;
        for (const auto& [task, freq] : freqMap) {
            if (freq == maxFreq) {
                ++numMaxFreq;
            }
        }

        int tmp = max(n+1, numMaxFreq) * (maxFreq - 1) + numMaxFreq;

        return max(static_cast<int>(tasks.size()), tmp);
    }
};
