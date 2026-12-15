class Solution {
public:
    long long maximumOr(vector<int>& nums, int k) {
        int n = nums.size();

        vector<long long> suffix(n + 1, 0);

        for (int i = n - 1; i >= 0; i--) {
            suffix[i] = suffix[i + 1] | nums[i];
        }

        long long prefix = 0;
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            long long current = (1LL * nums[i]) << k;

            ans = max(ans, prefix | current | suffix[i + 1]);

            prefix |= nums[i];
        }

        return ans;
    }
};