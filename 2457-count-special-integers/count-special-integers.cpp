
class Solution {
public:
    int dp[11][1024][2][2];
    string s;

    int solve(int pos, int mask, int tight, int started) {
        if (pos == s.size()) {
            return started ? 1 : 0;
        }

        if (dp[pos][mask][tight][started] != -1) {
            return dp[pos][mask][tight][started];
        }

        int limit = tight ? s[pos] - '0' : 9;
        int ans = 0;

        for (int digit = 0; digit <= limit; digit++) {
            int newTight = tight && (digit == limit);

            if (!started && digit == 0) {
                ans += solve(pos + 1, mask, newTight, 0);
            }
            else {
                if ((mask & (1 << digit)) == 0) {
                    ans += solve(pos + 1,
                                 mask | (1 << digit),
                                 newTight, 1);
                }
            }
        }

        return dp[pos][mask][tight][started] = ans;
    }

    int countSpecialNumbers(int n) {
        s = to_string(n);
        memset(dp, -1, sizeof(dp));

        return solve(0, 0, 1, 0);
    }
};
