class Solution {
public:
    bool checkArray(vector<int>& nums, int k) {
        int n = nums.size();

        vector<long long> diff(n + 1, 0);
        long long operations = 0;

        for (int i = 0; i < n; i++) {
            operations += diff[i];

            long long remaining = nums[i] - operations;

            // Element has already become negative
            if (remaining < 0)
                return false;

            if (remaining == 0)
                continue;

            // Not enough elements for a size-k subarray
            if (i + k > n)
                return false;

            // Apply remaining operations
            operations += remaining;

            // Cancel their effect after k elements
            diff[i + k] -= remaining;
        }

        return true;
    }
};