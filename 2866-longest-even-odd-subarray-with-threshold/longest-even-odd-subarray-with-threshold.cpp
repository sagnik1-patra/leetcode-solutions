class Solution {
public:
    int longestAlternatingSubarray(vector<int>& nums, int threshold) {
        int ans = 0;
        int len = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] > threshold) {
                len = 0;
            }
            else if (len > 0 && nums[i] % 2 != nums[i - 1] % 2) {
                len++;
            }
            else if (nums[i] % 2 == 0) {
                len = 1;
            }
            else {
                len = 0;
            }

            ans = max(ans, len);
        }

        return ans;
    }
};