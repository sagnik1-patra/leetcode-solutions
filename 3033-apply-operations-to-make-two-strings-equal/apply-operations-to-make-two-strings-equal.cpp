class Solution {
public:
    int minOperations(string s1, string s2, int x) {
        vector<int> pos;

        int n = s1.size();

        // Find mismatched indices
        for (int i = 0; i < n; i++) {
            if (s1[i] != s2[i]) {
                pos.push_back(i);
            }
        }

        int m = pos.size();

        // Odd mismatches cannot be resolved
        if (m % 2 != 0)
            return -1;

        if (m == 0)
            return 0;

        vector<int> dp(m + 1, 0);

        dp[1] = x;

        for (int i = 2; i <= m; i++) {
            dp[i] = min(
                dp[i - 1] + x,
                dp[i - 2] + 2 * (pos[i - 1] - pos[i - 2])
            );
        }

        return dp[m] / 2;
    }
};