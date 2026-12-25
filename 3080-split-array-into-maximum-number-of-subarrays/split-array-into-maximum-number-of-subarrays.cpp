class Solution {
public:
    int maxSubarrays(vector<int>& nums) {
        int ans = 0;
        int curr = -1;

        for (int num : nums) {
            curr &= num;

            if (curr == 0) {
                ans++;
                curr = -1;
            }
        }

        return max(1, ans);
    }
};