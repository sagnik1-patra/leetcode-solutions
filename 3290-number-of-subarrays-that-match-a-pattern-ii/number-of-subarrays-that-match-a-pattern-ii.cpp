class Solution {
public:
    int countMatchingSubarrays(vector<int>& nums,
                               vector<int>& pattern) {
        int n = nums.size();
        int m = pattern.size();

        vector<int> lps(m, 0);

        // Construct LPS array
        for (int i = 1, j = 0; i < m; i++) {

            while (j > 0 && pattern[i] != pattern[j]) {
                j = lps[j - 1];
            }

            if (pattern[i] == pattern[j]) {
                j++;
            }

            lps[i] = j;
        }

        int ans = 0;
        int j = 0;

        // Perform KMP pattern matching
        for (int i = 1; i < n; i++) {

            // Calculate relationship between adjacent elements
            int val = (nums[i] > nums[i - 1]) -
                      (nums[i] < nums[i - 1]);

            while (j > 0 && val != pattern[j]) {
                j = lps[j - 1];
            }

            if (val == pattern[j]) {
                j++;
            }

            // Complete pattern matched
            if (j == m) {
                ans++;
                j = lps[j - 1];
            }
        }

        return ans;
    }
};