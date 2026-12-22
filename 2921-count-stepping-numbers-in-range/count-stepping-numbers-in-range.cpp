class Solution {
public:
    static const int MOD = 1000000007;
    int dp[101][11][2];

    int dfs(string& s, int pos, int prev, bool tight) {
        if (pos == s.size())
            return prev != 10;

        int& res = dp[pos][prev][tight];

        if (res != -1)
            return res;

        res = 0;

        int limit = tight ? s[pos] - '0' : 9;

        for (int d = 0; d <= limit; d++) {
            bool nextTight = tight && (d == limit);

            if (prev == 10 && d == 0) {
                res = (res + dfs(s, pos + 1, 10,
                                 nextTight)) % MOD;
            }
            else if (prev == 10 || abs(prev - d) == 1) {
                res = (res + dfs(s, pos + 1, d,
                                 nextTight)) % MOD;
            }
        }

        return res;
    }

    int count(string s) {
        memset(dp, -1, sizeof(dp));
        return dfs(s, 0, 10, true);
    }

    bool isStepping(string& s) {
        for (int i = 1; i < s.size(); i++) {
            if (abs(s[i] - s[i - 1]) != 1)
                return false;
        }

        return true;
    }

    int countSteppingNumbers(string low, string high) {
        int a = count(high);
        int b = count(low);

        return (a - b + isStepping(low) + MOD) % MOD;
    }
};