class Solution {
public:
    long long minCost(vector<int>& nums, int x) {
        int n = nums.size();

        vector<long long> cost(nums.begin(), nums.end());
        long long ans = LLONG_MAX;

        for (int k = 0; k < n; k++) {
            long long total = 1LL * k * x;

            for (int i = 0; i < n; i++) {
                cost[i] = min(cost[i],
                              (long long)nums[(i + k) % n]);

                total += cost[i];
            }

            ans = min(ans, total);
        }

        return ans;
    }
};