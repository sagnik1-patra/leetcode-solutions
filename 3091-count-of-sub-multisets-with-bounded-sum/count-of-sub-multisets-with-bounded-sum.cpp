class Solution {
public:
    int countSubMultisets(vector<int>& nums, int l, int r) {
        const int MOD = 1e9 + 7;

        vector<int> freq(20001, 0);
        int total = 0;

        // Count frequency of each number
        for (int num : nums) {
            freq[num]++;
            total += num;
        }

        // No subset can have sum greater than total
        if (l > total)
            return 0;

        r = min(r, total);

        // DP initialization
        vector<int> dp(r + 1, 0);
        dp[0] = 1;

        // Handle zero separately
        for (int j = 0; j <= r; j++) {
            dp[j] = (1LL * dp[j] * (freq[0] + 1)) % MOD;
        }

        // Bounded knapsack using sliding window
        for (int v = 1; v <= 20000; v++) {

            int cnt = freq[v];

            if (cnt == 0)
                continue;

            vector<int> ndp(r + 1, 0);

            for (int rem = 0; rem < v && rem <= r; rem++) {

                long long window = 0;

                for (int j = rem; j <= r; j += v) {

                    window += dp[j];

                    if (j >= (cnt + 1) * v) {
                        window -= dp[j - (cnt + 1) * v];
                    }

                    window %= MOD;

                    if (window < 0)
                        window += MOD;

                    ndp[j] = window;
                }
            }

            dp = ndp;
        }

        // Calculate answer in range [l, r]
        long long ans = 0;

        for (int i = l; i <= r; i++) {
            ans = (ans + dp[i]) % MOD;
        }

        return ans;
    }
};