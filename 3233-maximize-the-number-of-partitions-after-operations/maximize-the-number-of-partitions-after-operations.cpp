class Solution {
public:
    int maxPartitionsAfterOperations(string s, int k) {
        int n = s.size();

        if (k == 26)
            return 1;

        // Precompute logarithms
        vector<int> lg(n + 1, 0);

        for (int i = 2; i <= n; i++) {
            lg[i] = lg[i / 2] + 1;
        }

        int LOG = lg[n] + 1;

        // Sparse table for range bitwise OR
        vector<vector<int>> st(LOG, vector<int>(n));

        for (int i = 0; i < n; i++) {
            st[0][i] = 1 << (s[i] - 'a');
        }

        for (int j = 1; j < LOG; j++) {
            for (int i = 0; i + (1 << j) <= n; i++) {
                st[j][i] = st[j - 1][i] |
                           st[j - 1][i + (1 << (j - 1))];
            }
        }

        // Get bitmask of substring [l, r)
        auto rangeMask = [&](int l, int r) {
            if (l >= r)
                return 0;

            int p = lg[r - l];

            return st[p][l] | st[p][r - (1 << p)];
        };

        // Find longest valid extension of a partition
        auto getEnd = [&](int start, int mask) {
            int low = start;
            int high = n;

            while (low < high) {
                int mid = low + (high - low + 1) / 2;

                int combined = mask | rangeMask(start, mid);

                if (__builtin_popcount(combined) <= k)
                    low = mid;
                else
                    high = mid - 1;
            }

            return low;
        };

        // dp[i] = number of partitions in suffix s[i...n-1]
        vector<int> dp(n + 1, 0);

        for (int i = n - 1; i >= 0; i--) {
            int end = getEnd(i, 0);
            dp[i] = 1 + dp[end];
        }

        // Case where no character is changed
        int ans = dp[0];

        int completed = 0;
        int mask = 0;

        for (int i = 0; i < n; i++) {

            // Try replacing current character
            for (int ch = 0; ch < 26; ch++) {

                if (ch == s[i] - 'a')
                    continue;

                int newMask = mask | (1 << ch);
                int count = completed;

                // Current partition exceeds k distinct characters
                if (__builtin_popcount(newMask) > k) {
                    count++;
                    newMask = 1 << ch;
                }

                // Extend the current partition as far as possible
                int end = getEnd(i + 1, newMask);

                // Add current partition and remaining partitions
                ans = max(ans, count + 1 + dp[end]);
            }

            // Continue original greedy partitioning
            mask |= 1 << (s[i] - 'a');

            if (__builtin_popcount(mask) > k) {
                completed++;
                mask = 1 << (s[i] - 'a');
            }
        }

        return ans;
    }
};