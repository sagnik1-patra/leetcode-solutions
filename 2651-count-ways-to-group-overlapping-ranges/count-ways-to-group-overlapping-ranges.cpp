
class Solution {
public:
    int countWays(vector<vector<int>>& ranges) {

        const long long MOD = 1e9 + 7;

        // Sort intervals by starting point
        sort(ranges.begin(), ranges.end());

        int count = 0;
        int end = -1;

        for (auto &r : ranges) {

            if (r[0] > end) {
                // New independent component
                count++;
                end = r[1];
            }
            else {
                // Overlapping interval
                end = max(end, r[1]);
            }
        }

        // Calculate 2^count
        long long ans = 1;

        for (int i = 0; i < count; i++) {
            ans = (ans * 2) % MOD;
        }

        return ans;
    }
};
