class Solution {
public:
    int minimumBeautifulSubstrings(string s) {
        int n = s.size();

        unordered_set<int> powers;

        // Store all possible powers of 5
        for (int p = 1; p < (1 << n); p *= 5) {
            powers.insert(p);
        }

        vector<int> dp(n + 1, INT_MAX);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {

            // Leading zeros are not allowed
            if (s[i] == '0')
                continue;

            int num = 0;

            for (int j = i; j < n; j++) {

                // Convert binary substring to decimal
                num = num * 2 + (s[j] - '0');

                if (powers.count(num) && dp[j + 1] != INT_MAX) {
                    dp[i] = min(dp[i], 1 + dp[j + 1]);
                }
            }
        }

        return dp[0] == INT_MAX ? -1 : dp[0];
    }
};