class Solution {
public:
    int squareFreeSubsets(vector<int>& nums) {
        const int MOD = 1e9 + 7;

        vector<int> primes = {
            2, 3, 5, 7, 11, 13, 17, 19, 23, 29
        };

        vector<long long> dp(1024, 0);

        dp[0] = 1;

        for (int x : nums) {

            int mask = 0;
            bool valid = true;

            // Generate prime factor bitmask
            for (int i = 0; i < 10; i++) {

                int p = primes[i];

                if (x % (p * p) == 0) {
                    valid = false;
                    break;
                }

                if (x % p == 0) {
                    mask |= (1 << i);
                }
            }

            // Ignore non-square-free numbers
            if (!valid)
                continue;

            // Update DP
            for (int j = 1023; j >= 0; j--) {

                if ((j & mask) == 0) {

                    int newMask = j | mask;

                    dp[newMask] =
                        (dp[newMask] + dp[j]) % MOD;
                }
            }
        }

        long long ans = 0;

        for (long long x : dp) {
            ans = (ans + x) % MOD;
        }

        // Remove empty subset
        return (ans - 1 + MOD) % MOD;
    }
};