class Solution {
public:
    int maxIncreasingGroups(vector<int>& usageLimits) {
        sort(usageLimits.begin(), usageLimits.end());

        long long total = 0;
        int groups = 0;

        for (int limit : usageLimits) {
            total += limit;

            // Check whether another group can be formed
            if (total >= groups + 1) {
                groups++;
                total -= groups;
            }
        }

        return groups;
    }
};