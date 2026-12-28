class Solution {
public:
    int countMatchingSubarrays(vector<int>& nums,
                               vector<int>& pattern) {
        int n = nums.size();
        int m = pattern.size();
        int ans = 0;

        for (int i = 0; i + m < n; i++) {
            bool valid = true;

            for (int j = 0; j < m; j++) {
                int a = nums[i + j];
                int b = nums[i + j + 1];

                int relation = (b > a) - (b < a);

                if (relation != pattern[j]) {
                    valid = false;
                    break;
                }
            }

            if (valid)
                ans++;
        }

        return ans;
    }
};