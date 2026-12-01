
class Solution {
public:
    int longestIdealString(string s, int k) {
        vector<int> dp(26, 0);
        int ans = 0;

        for (char ch : s) {
            int curr = ch - 'a';
            int best = 0;

            for (int j = max(0, curr - k);
                 j <= min(25, curr + k); j++) {
                best = max(best, dp[j]);
            }

            dp[curr] = max(dp[curr], best + 1);
            ans = max(ans, dp[curr]);
        }

        return ans;
    }
};
