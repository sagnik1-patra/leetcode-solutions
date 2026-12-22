class Solution {
public:
    int minimumSeconds(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int, vector<int>> positions;

        // Store indices of each distinct element
        for (int i = 0; i < n; i++) {
            positions[nums[i]].push_back(i);
        }

        int ans = n;

        for (auto& [value, indices] : positions) {
            int m = indices.size();

            // Calculate circular gap
            int maxGap = indices[0] + n - indices[m - 1];

            // Calculate gaps between consecutive occurrences
            for (int i = 1; i < m; i++) {
                maxGap = max(maxGap, indices[i] - indices[i - 1]);
            }

            ans = min(ans, maxGap / 2);
        }

        return ans;
    }
};