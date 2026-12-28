class Solution {
public:
    int minOrAfterOperations(vector<int>& nums, int k) {
        int n = nums.size();
        int ans = 0;
        int mask = 0;

        for (int bit = 29; bit >= 0; bit--) {

            // Try eliminating the current bit
            mask |= (1 << bit);

            int curr = mask;
            int groups = 0;

            for (int num : nums) {
                curr &= num;

                // All unwanted bits have been eliminated
                if (curr == 0) {
                    groups++;
                    curr = mask;
                }
            }

            // Minimum operations required
            int operations = n - groups;

            // If elimination is impossible, retain this bit
            if (operations > k) {
                ans |= (1 << bit);
                mask ^= (1 << bit);
            }
        }

        return ans;
    }
};