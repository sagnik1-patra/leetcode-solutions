class Solution {
public:
    int maximumJumps(vector<int>& nums, int target) {
        int n = nums.size();

        vector<int> dp(n, -1);
        dp[0] = 0;

        for (int i = 0; i < n; i++) {

            // Skip unreachable indices
            if (dp[i] == -1)
                continue;

            for (int j = i + 1; j < n; j++) {

                long long diff = (long long)nums[j] - nums[i];

                // Check whether the jump is valid
                if (abs(diff) <= target) {
                    dp[j] = max(dp[j], dp[i] + 1);
                }
            }
        }

        return dp[n - 1];
    }
};