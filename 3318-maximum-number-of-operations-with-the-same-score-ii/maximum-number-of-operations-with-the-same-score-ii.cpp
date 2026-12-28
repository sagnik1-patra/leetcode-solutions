class Solution {
public:
    vector<vector<int>> dp;

    int solve(vector<int>& nums, int l, int r, int score) {

        // Fewer than two elements remain
        if (l >= r)
            return 0;

        if (dp[l][r] != -1)
            return dp[l][r];

        int ans = 0;

        // Option 1: Remove the first two elements
        if (nums[l] + nums[l + 1] == score) {
            ans = max(ans,
                      1 + solve(nums, l + 2, r, score));
        }

        // Option 2: Remove the last two elements
        if (nums[r] + nums[r - 1] == score) {
            ans = max(ans,
                      1 + solve(nums, l, r - 2, score));
        }

        // Option 3: Remove the first and last elements
        if (nums[l] + nums[r] == score) {
            ans = max(ans,
                      1 + solve(nums, l + 1, r - 1, score));
        }

        return dp[l][r] = ans;
    }

    int maxOperations(vector<int>& nums) {
        int n = nums.size();

        // Case 1: Initially remove the first two elements
        dp.assign(n, vector<int>(n, -1));

        int ans1 = 1 + solve(nums, 2, n - 1,
                             nums[0] + nums[1]);

        // Case 2: Initially remove the last two elements
        dp.assign(n, vector<int>(n, -1));

        int ans2 = 1 + solve(nums, 0, n - 3,
                             nums[n - 2] + nums[n - 1]);

        // Case 3: Initially remove the first and last elements
        dp.assign(n, vector<int>(n, -1));

        int ans3 = 1 + solve(nums, 1, n - 2,
                             nums[0] + nums[n - 1]);

        return max({ans1, ans2, ans3});
    }
};