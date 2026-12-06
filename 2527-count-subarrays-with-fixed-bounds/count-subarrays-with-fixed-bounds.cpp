class Solution {
public:
    long long countSubarrays(vector<int>& nums, int minK, int maxK) {
        long long ans = 0;

        int minIndex = -1;
        int maxIndex = -1;
        int badIndex = -1;

        for (int i = 0; i < nums.size(); i++) {

            // Invalid element
            if (nums[i] < minK || nums[i] > maxK)
                badIndex = i;

            // Track minimum value
            if (nums[i] == minK)
                minIndex = i;

            // Track maximum value
            if (nums[i] == maxK)
                maxIndex = i;

            // Count valid subarrays ending at i
            ans += max(0, min(minIndex, maxIndex) - badIndex);
        }

        return ans;
    }
};