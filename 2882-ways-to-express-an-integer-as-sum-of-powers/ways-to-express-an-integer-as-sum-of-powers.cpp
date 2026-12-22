class Solution {
public:
    int numberOfWays(int n, int x) {
        const int MOD = 1000000007;

        vector<int> dp(n + 1, 0);
        dp[0] = 1;

        for (int i = 1; i <= n; i++) {
            long long power = 1;

            // Calculate i raised to the power x
            for (int j = 0; j < x; j++) {
                power *= i;
            }

            if (power > n)
                break;

            // Traverse backwards to avoid repeated integers
            for (int j = n; j >= power; j--) {
                dp[j] = (dp[j] + dp[j - power]) % MOD;
            }
        }

        return dp[n];
    }
};