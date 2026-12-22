class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        int n = nums.size();

        unordered_set<int> unique(nums.begin(), nums.end());
        int required = unique.size();

        int freq[2001] = {0};
        int left = 0;
        int distinct = 0;
        int ans = 0;

        for (int right = 0; right < n; right++) {

            if (freq[nums[right]]++ == 0) {
                distinct++;
            }

            while (distinct == required) {

                // All extensions of this window are complete
                ans += n - right;

                if (--freq[nums[left]] == 0) {
                    distinct--;
                }

                left++;
            }
        }

        return ans;
    }
};