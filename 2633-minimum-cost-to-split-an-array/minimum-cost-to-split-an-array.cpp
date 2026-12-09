class Solution {
public:
    int minCost(vector<int>& nums, int k) {

        int n = nums.size();

        vector<long long> dp(n + 1, LLONG_MAX);

        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {

            vector<int> freq(n, 0);
            int trimmed = 0;

            for (int j = i; j < n; j++) {

                freq[nums[j]]++;

                if (freq[nums[j]] == 2)
                    trimmed += 2;

                else if (freq[nums[j]] > 2)
                    trimmed++;

                dp[i] = min(dp[i], k + trimmed + dp[j + 1]);
            }
        }

        return dp[0];
    }
};