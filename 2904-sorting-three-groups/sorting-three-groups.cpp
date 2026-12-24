class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int dp1 = 0, dp2 = 0, dp3 = 0;

        for (int num : nums) {
            dp1 += (num != 1);

            dp2 = min(dp1, dp2 + (num != 2));

            dp3 = min(dp2, dp3 + (num != 3));
        }

        return dp3;
    }
};