class Solution {
public:
    int maximizeWin(vector<int>& prizePositions, int k) {
        int n = prizePositions.size();
        vector<int> dp(n + 1, 0);

        int left = 0;
        int ans = 0;

        for (int right = 0; right < n; right++) {

            while (prizePositions[right] - prizePositions[left] > k) {
                left++;
            }

            int len = right - left + 1;

            ans = max(ans, len + dp[left]);

            dp[right + 1] = max(dp[right], len);
        }

        return ans;
    }
};