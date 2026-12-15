class Solution {
public:
    int sumOfPower(vector<int>& nums) {
        const long long MOD = 1000000007;

        sort(nums.begin(), nums.end());

        long long ans = 0;
        long long sum = 0;

        for (long long x : nums) {
            ans = (ans + x * x % MOD * (x + sum) % MOD) % MOD;

            sum = (2 * sum + x) % MOD;
        }

        return ans;
    }
};