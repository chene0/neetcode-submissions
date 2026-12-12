class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();

        vector<pair<int, int>> fleet;

        for (int i = 0; i < n; ++i) {
            int dist = target - position[i];

            fleet.push_back({ dist, speed[i] });
        }

        sort(
            fleet.begin(),
            fleet.end(),
            [&](const auto& left, const auto& right) -> bool {
                if (left.first == right.first) {
                    // sort by speed non increasing
                    return left.second > right.second;
                }

                return left.first < right.first;
            }
        );

        auto fleetTime = [&](int idx) -> double {
            auto& [dist, speed] = fleet[idx];
            return static_cast<double>(dist) / speed;
        };

        int numFleets = 1;
        double prevFleetTime = fleetTime(0);

        for (int i = 1; i < n; ++i) {
            double currFleetTime = fleetTime(i);
            cout << currFleetTime << endl;
            cout << prevFleetTime << endl << endl;

            if (currFleetTime > prevFleetTime) {
                ++numFleets;
                prevFleetTime = currFleetTime;
            }
        }

        return numFleets;
    }
};
