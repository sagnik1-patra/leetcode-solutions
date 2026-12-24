class Solution {
public:
    int minimumPossibleSum(int n, int target) {
        const long long MOD = 1000000007;

        long long a = min(n, target / 2);
        long long b = n - a;

        long long sum1 = a * (a + 1) / 2;
        long long sum2 = b * (2LL * target + b - 1) / 2;

        return (sum1 + sum2) % MOD;
    }
};