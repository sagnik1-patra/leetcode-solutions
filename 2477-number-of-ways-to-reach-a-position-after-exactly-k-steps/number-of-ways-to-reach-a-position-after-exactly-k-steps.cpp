class Solution {
public:
    int numberOfWays(int startPos, int endPos, int k) {
        const int MOD = 1e9 + 7;

        int d = abs(endPos - startPos);

        // Check whether reaching the destination is possible
        if (d > k || (k - d) % 2 != 0)
            return 0;

        int r = (k - d) / 2;

        vector<long long> dp(r + 1, 0);
        dp[0] = 1;

        // Calculate C(k, r) using Pascal's triangle
        for (int i = 1; i <= k; i++) {
            for (int j = min(i, r); j >= 1; j--) {
                dp[j] = (dp[j] + dp[j - 1]) % MOD;
            }
        }

        return dp[r];
    }
};