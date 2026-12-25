class Solution {
public:
    long long maximumSumOfHeights(vector<int>& heights) {
        int n = heights.size();
        long long ans = 0;

        for (int peak = 0; peak < n; peak++) {
            long long sum = heights[peak];

            int curr = heights[peak];

            // Calculate heights on the left side
            for (int i = peak - 1; i >= 0; i--) {
                curr = min(curr, heights[i]);
                sum += curr;
            }

            curr = heights[peak];

            // Calculate heights on the right side
            for (int i = peak + 1; i < n; i++) {
                curr = min(curr, heights[i]);
                sum += curr;
            }

            ans = max(ans, sum);
        }

        return ans;
    }
};