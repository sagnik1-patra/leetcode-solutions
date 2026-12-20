class Solution {
public:
    int alternatingSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = -1;
        int len = 1;
        int expected = 1;

        for (int i = 1; i < n; i++) {
            int diff = nums[i] - nums[i - 1];

            if (diff == expected) {
                len++;
                expected = -expected;
            }
            else if (diff == 1) {
                len = 2;
                expected = -1;
            }
            else {
                len = 1;
                expected = 1;
            }

            if (len > 1) {
                ans = max(ans, len);
            }
        }

        return ans;
    }
};