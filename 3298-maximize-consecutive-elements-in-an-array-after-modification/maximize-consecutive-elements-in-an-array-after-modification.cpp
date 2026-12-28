class Solution {
public:
    int maxSelectedElements(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        unordered_map<int, int> dp;
        int ans = 0;

        for (int num : nums) {

            // Case 1: Increase num by 1
            dp[num + 1] = max(dp[num + 1], dp[num] + 1);

            // Case 2: Keep num unchanged
            dp[num] = max(dp[num], dp[num - 1] + 1);

            ans = max({ans, dp[num], dp[num + 1]});
        }

        return ans;
    }
};