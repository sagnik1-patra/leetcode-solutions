
class Solution {
public:
    bool validPartition(vector<int>& nums) {
        int n = nums.size();

        vector<bool> dp(n + 1, false);
        dp[0] = true;

        for (int i = 2; i <= n; i++) {

            // Case 1: Two equal elements
            if (nums[i - 1] == nums[i - 2]) {
                dp[i] = dp[i] || dp[i - 2];
            }

            if (i >= 3) {

                // Case 2: Three equal elements
                if (nums[i - 1] == nums[i - 2] &&
                    nums[i - 2] == nums[i - 3]) {
                    dp[i] = dp[i] || dp[i - 3];
                }

                // Case 3: Three consecutive elements
                if (nums[i - 1] == nums[i - 2] + 1 &&
                    nums[i - 2] == nums[i - 3] + 1) {
                    dp[i] = dp[i] || dp[i - 3];
                }
            }
        }

        return dp[n];
    }
};
