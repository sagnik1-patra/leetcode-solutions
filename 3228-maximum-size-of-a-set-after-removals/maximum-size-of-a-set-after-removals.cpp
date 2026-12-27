class Solution {
public:
    int maximumSetSize(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int k = n / 2;

        unordered_set<int> s1(nums1.begin(), nums1.end());
        unordered_set<int> s2(nums2.begin(), nums2.end());

        int common = 0;

        // Count common unique elements
        for (int num : s1) {
            if (s2.count(num))
                common++;
        }

        // Count elements exclusive to each array
        int unique1 = s1.size() - common;
        int unique2 = s2.size() - common;

        // Prioritize exclusive elements
        int take1 = min(unique1, k);
        int take2 = min(unique2, k);

        // Calculate remaining available positions
        int remaining = (k - take1) + (k - take2);

        return take1 + take2 + min(common, remaining);
    }
};