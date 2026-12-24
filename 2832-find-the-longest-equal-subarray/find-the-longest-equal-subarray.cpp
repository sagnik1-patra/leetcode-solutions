class Solution {
public:
    int longestEqualSubarray(vector<int>& nums, int k) {
        int n = nums.size();

        vector<vector<int>> positions(n + 1);

        // Store indices of each distinct element
        for (int i = 0; i < n; i++) {
            positions[nums[i]].push_back(i);
        }

        int ans = 0;

        for (auto& pos : positions) {
            int left = 0;

            for (int right = 0; right < pos.size(); right++) {

                // Shrink window if required deletions exceed k
                while (pos[right] - pos[left] -
                       (right - left) > k) {
                    left++;
                }

                ans = max(ans, right - left + 1);
            }
        }

        return ans;
    }
};