class Solution {
public:
    int minimumSubstringsInPartition(string s) {
        int n = s.size();

        vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;

        for (int i = 1; i <= n; i++) {
            int freq[26] = {};
            int distinct = 0;
            int maxFreq = 0;

            for (int j = i - 1; j >= 0; j--) {
                int ch = s[j] - 'a';

                if (freq[ch] == 0) {
                    distinct++;
                }

                freq[ch]++;
                maxFreq = max(maxFreq, freq[ch]);

                int len = i - j;

                // Check whether the substring is balanced
                if (len == distinct * maxFreq) {
                    dp[i] = min(dp[i], dp[j] + 1);
                }
            }
        }

        return dp[n];
    }
};