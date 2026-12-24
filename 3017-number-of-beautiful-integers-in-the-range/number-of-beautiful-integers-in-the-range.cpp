class Solution {
public:
    int dp[11][21][21][2][2];
    string s;
    int K;

    int solve(int pos, int balance, int rem,
              bool tight, bool started) {

        // Base case
        if (pos == s.size()) {
            return started && balance == 0 && rem == 0;
        }

        int &ans = dp[pos][balance + 10][rem][tight][started];

        if (ans != -1)
            return ans;

        ans = 0;

        int limit = tight ? s[pos] - '0' : 9;

        for (int digit = 0; digit <= limit; digit++) {
            bool newTight = tight && (digit == limit);
            bool newStarted = started || (digit != 0);

            int newBalance = balance;
            int newRem = rem;

            // Ignore leading zeros
            if (newStarted) {
                if (digit % 2 == 0)
                    newBalance++;
                else
                    newBalance--;

                newRem = (rem * 10 + digit) % K;
            }

            ans += solve(pos + 1, newBalance, newRem,
                         newTight, newStarted);
        }

        return ans;
    }

    int countBeautiful(int num) {
        if (num <= 0)
            return 0;

        s = to_string(num);

        memset(dp, -1, sizeof(dp));

        return solve(0, 0, 0, true, false);
    }

    int numberOfBeautifulIntegers(int low, int high, int k) {
        K = k;

        return countBeautiful(high) -
               countBeautiful(low - 1);
    }
};