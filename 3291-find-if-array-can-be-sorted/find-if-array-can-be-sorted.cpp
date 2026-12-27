class Solution {
public:
    bool canSortArray(vector<int>& nums) {
        int n = nums.size();
        int prevMax = 0;

        for (int i = 0; i < n; ) {

            int bits = __builtin_popcount(nums[i]);
            int currMin = nums[i];
            int currMax = nums[i];

            int j = i + 1;

            // Find consecutive elements with equal set bits
            while (j < n && __builtin_popcount(nums[j]) == bits) {
                currMin = min(currMin, nums[j]);
                currMax = max(currMax, nums[j]);
                j++;
            }

            // Check if the groups can be sorted correctly
            if (currMin < prevMax)
                return false;

            prevMax = currMax;
            i = j;
        }

        return true;
    }
};