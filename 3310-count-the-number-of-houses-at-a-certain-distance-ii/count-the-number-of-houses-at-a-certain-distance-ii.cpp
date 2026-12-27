class Solution {
public:
    vector<long long> countOfPairs(int n, int x, int y) {

        if (x > y)
            swap(x, y);

        vector<long long> ans(n, 0);

        // No useful shortcut
        if (y - x <= 1) {
            for (int k = 1; k <= n; k++) {
                ans[k - 1] = 2LL * (n - k);
            }
            return ans;
        }

        int L = x - 1;
        int R = n - y;
        int C = y - x + 1;

        vector<long long> diff(n + 2, 0);

        // Range update using difference array
        auto add = [&](int l, int r, long long val) {
            if (l > r)
                return;

            diff[l] += val;
            diff[r + 1] -= val;
        };

        // Case 1: Both houses in the left path
        for (int d = 1; d < L; d++) {
            add(d, d, 2LL * (L - d));
        }

        // Case 2: Both houses in the right path
        for (int d = 1; d < R; d++) {
            add(d, d, 2LL * (R - d));
        }

        // Case 3: Both houses inside the cycle
        for (int d = 1; d <= C / 2; d++) {
            if (2 * d == C) {
                add(d, d, C);
            }
            else {
                add(d, d, 2LL * C);
            }
        }

        // Case 4: One house in a path and one in the cycle
        for (int d = 0; d <= C / 2; d++) {

            long long cnt;

            if (d == 0 || 2 * d == C)
                cnt = 1;
            else
                cnt = 2;

            // Left path and cycle
            if (L > 0) {
                add(d + 1, d + L, 2LL * cnt);
            }

            // Right path and cycle
            if (R > 0) {
                add(d + 1, d + R, 2LL * cnt);
            }
        }

        // Case 5: One house in each linear path
        if (R > 0) {
            for (int i = 1; i <= L; i++) {
                add(i + 2, i + R + 1, 2);
            }
        }

        // Construct result using prefix sum
        long long curr = 0;

        for (int d = 1; d <= n; d++) {
            curr += diff[d];
            ans[d - 1] = curr;
        }

        return ans;
    }
};