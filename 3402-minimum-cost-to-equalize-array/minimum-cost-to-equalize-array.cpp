class Solution {
public:
    int minCostToEqualizeArray(vector<int>& nums, int cost1, int cost2) {
        const int MOD = 1e9 + 7;

        long long n = nums.size();
        long long mx = *max_element(nums.begin(), nums.end());
        long long mn = *min_element(nums.begin(), nums.end());
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);

        long long total = n * mx - sum;

        // Single increments are cheaper, or pairing cannot help
        if (n <= 2 || 2LL * cost1 <= cost2) {
            return (total * cost1) % MOD;
        }

        // Calculate minimum cost for a particular target
        auto calculate = [&](long long target) -> long long {
            long long totalGap = n * target - sum;
            long long maxGap = target - mn;

            long long pairs = min(totalGap / 2,
                                  totalGap - maxGap);

            long long singles = totalGap - 2 * pairs;

            return pairs * cost2 + singles * cost1;
        };

        // First target where no single element dominates the gap
        long long target = max(
            mx,
            (sum - 2 * mn + n - 3) / (n - 2)
        );

        long long ans = calculate(mx);

        // Check targets around the transition point
        for (long long t = max(mx, target - 1);
             t <= target + 1; t++) {
            ans = min(ans, calculate(t));
        }

        return ans % MOD;
    }
};