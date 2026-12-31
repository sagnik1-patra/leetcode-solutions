class Solution {
public:
    long long maximumStrength(vector<int>& nums, int k) {

        const long long NEG = LLONG_MIN / 4;

        vector<long long> dp(k + 1, NEG);
        vector<long long> end(k + 1, NEG);

        dp[0] = 0;

        for (int x : nums) {

            for (int j = k; j >= 1; j--) {

                long long weight = k - j + 1;

                if (j % 2 == 0) {
                    weight = -weight;
                }

                long long contribution = weight * x;

                // Extend existing subarray or start a new one
                end[j] = max(end[j], dp[j - 1]) + contribution;

                // Skip current element or include it
                dp[j] = max(dp[j], end[j]);
            }
        }

        return dp[k];
    }
};