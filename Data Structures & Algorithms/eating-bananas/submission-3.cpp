class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = 0;

        for (int pile : piles) {
            r = max(r, pile);
        }

        int k = r;
        while (l < r) {
            int m = l + (r - l) / 2;

            int time = 0;
            for (int pile : piles) {
                time += pile / m;
                if (pile % m != 0) {
                    ++time;
                }
            }

            if (time <= h) {
                k = min(k, m);
                r = m;
            }
            else {
                l = m+1;
            }
        }

        return k;
    }
};
