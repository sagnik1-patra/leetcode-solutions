class Solution {
public:
    int n;
    int fullMask;
    vector<vector<int>> dp;

    int solve(int mask, int last, vector<int>& nums) {
        // All elements have been selected
        if (mask == fullMask) {
            return abs(last - nums[0]);
        }

        if (dp[mask][last] != -1) {
            return dp[mask][last];
        }

        int ans = INT_MAX;

        for (int next = 0; next < n; next++) {
            if (!(mask & (1 << next))) {
                int cost = abs(last - nums[next]) +
                           solve(mask | (1 << next), next, nums);

                ans = min(ans, cost);
            }
        }

        return dp[mask][last] = ans;
    }

    vector<int> findPermutation(vector<int>& nums) {
        n = nums.size();
        fullMask = (1 << n) - 1;

        dp.assign(1 << n, vector<int>(n, -1));

        vector<int> perm = {0};

        int mask = 1;
        int last = 0;

        // Calculate minimum possible score
        solve(mask, last, nums);

        // Reconstruct lexicographically smallest permutation
        while (mask != fullMask) {
            int best = solve(mask, last, nums);

            for (int next = 0; next < n; next++) {
                if (!(mask & (1 << next))) {
                    int cost = abs(last - nums[next]) +
                               solve(mask | (1 << next), next, nums);

                    if (cost == best) {
                        perm.push_back(next);
                        mask |= (1 << next);
                        last = next;
                        break;
                    }
                }
            }
        }

        return perm;
    }
};