class Solution {
public:
    int sumOfPower(vector<int>& nums, int k) {

        const int MOD = 1e9 + 7;

        vector<long long> dp(k + 1, 0);

        dp[0] = 1;

        for (int num : nums) {

            for (int j = k; j >= 0; j--) {

                dp[j] = (2 * dp[j]) % MOD;

                if (j >= num) {
                    dp[j] = (dp[j] + dp[j - num]) % MOD;
                }
            }
        }

        return dp[k];
    }
};