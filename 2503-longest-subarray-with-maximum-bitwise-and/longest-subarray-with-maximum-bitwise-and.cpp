class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int maxElement = *max_element(nums.begin(), nums.end());

        int count = 0;
        int ans = 0;

        for (int num : nums) {
            if (num == maxElement) {
                count++;
                ans = max(ans, count);
            } else {
                count = 0;
            }
        }

        return ans;
    }
};