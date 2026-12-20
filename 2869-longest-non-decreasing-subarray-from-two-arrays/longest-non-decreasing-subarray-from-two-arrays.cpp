class Solution {
public:
    int maxNonDecreasingLength(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int dp1 = 1, dp2 = 1;
        int ans = 1;

        for (int i = 1; i < n; i++) {
            int curr1 = 1, curr2 = 1;

            // Choose nums1[i]
            if (nums1[i] >= nums1[i - 1])
                curr1 = max(curr1, dp1 + 1);

            if (nums1[i] >= nums2[i - 1])
                curr1 = max(curr1, dp2 + 1);

            // Choose nums2[i]
            if (nums2[i] >= nums1[i - 1])
                curr2 = max(curr2, dp1 + 1);

            if (nums2[i] >= nums2[i - 1])
                curr2 = max(curr2, dp2 + 1);

            dp1 = curr1;
            dp2 = curr2;

            ans = max(ans, max(dp1, dp2));
        }

        return ans;
    }
};