class Solution {
public:
    int maximumBeauty(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());

        int left = 0;
        int ans = 0;

        for (int right = 0; right < nums.size(); right++) {

            // Shrink the window if the difference exceeds 2*k
            while (nums[right] - nums[left] > 2 * k) {
                left++;
            }

            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};