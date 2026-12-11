
class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {

        int mini1 = *min_element(nums1.begin(), nums1.end());
        int mini2 = *min_element(nums2.begin(), nums2.end());

        int common = INT_MAX;

        // Find the smallest common digit
        for (int x : nums1) {
            for (int y : nums2) {

                if (x == y) {
                    common = min(common, x);
                }
            }
        }

        // If common digit exists
        if (common != INT_MAX) {
            return common;
        }

        // Otherwise construct smallest two-digit number
        int a = min(mini1, mini2);
        int b = max(mini1, mini2);

        return a * 10 + b;
    }
};
