class Solution {
public:
    long long dp[20][2];

    long long solve(int pos, bool tight, string& num,
                    int limit, string& s) {

        if (pos == num.size())
            return 1;

        if (dp[pos][tight] != -1)
            return dp[pos][tight];

        int upper = tight ? num[pos] - '0' : 9;
        int prefixLen = num.size() - s.size();

        long long ans = 0;

        // Process the fixed suffix
        if (pos >= prefixLen) {
            int digit = s[pos - prefixLen] - '0';

            if (digit <= upper && digit <= limit) {
                ans = solve(
                    pos + 1,
                    tight && (digit == upper),
                    num, limit, s
                );
            }
        }
        else {
            // Process the unrestricted prefix
            for (int digit = 0; digit <= min(upper, limit); digit++) {
                ans += solve(
                    pos + 1,
                    tight && (digit == upper),
                    num, limit, s
                );
            }
        }

        return dp[pos][tight] = ans;
    }

    long long countPowerful(long long x, int limit, string& s) {

        if (x <= 0)
            return 0;

        string num = to_string(x);

        if (num.size() < s.size())
            return 0;

        memset(dp, -1, sizeof(dp));

        return solve(0, true, num, limit, s);
    }

    long long numberOfPowerfulInt(long long start,
                                 long long finish,
                                 int limit,
                                 string s) {

        return countPowerful(finish, limit, s)
             - countPowerful(start - 1, limit, s);
    }
};