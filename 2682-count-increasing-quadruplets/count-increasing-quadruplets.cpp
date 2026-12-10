class Solution {
public:
    long long countQuadruplets(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        vector<int> left(n + 1, 0);

        for (int j = 1; j < n - 2; j++) {

            // Update count of elements smaller than x
            // appearing before j
            for (int x = nums[j - 1] + 1; x <= n; x++) {
                left[x]++;
            }

            int right = 0;

            for (int k = n - 1; k > j; k--) {

                if (nums[k] > nums[j]) {
                    right++;
                }
                else {
                    ans += 1LL * left[nums[k]] * right;
                }
            }
        }

        return ans;
    }
};