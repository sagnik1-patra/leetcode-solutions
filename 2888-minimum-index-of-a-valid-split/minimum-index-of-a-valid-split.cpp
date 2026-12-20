class Solution {
public:
    int minimumIndex(vector<int>& nums) {
        int n = nums.size();
        int dominant = 0;
        int count = 0;

        // Find dominant element using Boyer-Moore
        for (int x : nums) {
            if (count == 0)
                dominant = x;

            if (x == dominant)
                count++;
            else
                count--;
        }

        // Count total occurrences of dominant element
        int total = 0;

        for (int x : nums) {
            if (x == dominant)
                total++;
        }

        int leftCount = 0;

        // Find minimum valid split index
        for (int i = 0; i < n - 1; i++) {
            if (nums[i] == dominant)
                leftCount++;

            int rightCount = total - leftCount;
            int leftSize = i + 1;
            int rightSize = n - i - 1;

            if (2 * leftCount > leftSize &&
                2 * rightCount > rightSize) {
                return i;
            }
        }

        return -1;
    }
};