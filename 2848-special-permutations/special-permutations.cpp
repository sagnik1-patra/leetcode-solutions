class Solution {
public:
    const int MOD = 1000000007;
    int dp[1 << 14][14];
    int n;

    int solve(int mask, int last, vector<int>& nums) {
        if (mask == (1 << n) - 1) {
            return 1;
        }

        if (dp[mask][last] != -1) {
            return dp[mask][last];
        }

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            if (!(mask & (1 << i))) {
                if (nums[last] % nums[i] == 0 ||
                    nums[i] % nums[last] == 0) {

                    ans += solve(mask | (1 << i), i, nums);
                    ans %= MOD;
                }
            }
        }

        return dp[mask][last] = ans;
    }

    int specialPerm(vector<int>& nums) {
        n = nums.size();

        memset(dp, -1, sizeof(dp));

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            ans += solve(1 << i, i, nums);
            ans %= MOD;
        }

        return ans;
    }
};