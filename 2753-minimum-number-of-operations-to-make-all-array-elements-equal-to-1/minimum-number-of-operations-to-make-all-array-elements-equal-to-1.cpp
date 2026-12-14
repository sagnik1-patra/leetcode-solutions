class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ones = 0;

        // Count existing ones
        for (int x : nums) {
            if (x == 1)
                ones++;
        }

        if (ones > 0)
            return n - ones;

        int minLen = INT_MAX;

        // Find shortest subarray having GCD = 1
        for (int i = 0; i < n; i++) {
            int g = nums[i];

            for (int j = i + 1; j < n; j++) {
                g = gcd(g, nums[j]);

                if (g == 1) {
                    minLen = min(minLen, j - i + 1);
                    break;
                }
            }
        }

        if (minLen == INT_MAX)
            return -1;

        return (minLen - 1) + (n - 1);
    }
};