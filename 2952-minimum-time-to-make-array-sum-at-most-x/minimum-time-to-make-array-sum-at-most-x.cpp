class Solution {
public:
    int minimumTime(vector<int>& nums1, vector<int>& nums2, int x) {
        int n = nums1.size();

        long long sum1 = 0, sum2 = 0;

        vector<pair<int, int>> arr;

        for (int i = 0; i < n; i++) {
            sum1 += nums1[i];
            sum2 += nums2[i];

            arr.push_back({nums2[i], nums1[i]});
        }

        // Sort according to nums2 values
        sort(arr.begin(), arr.end());

        vector<long long> dp(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int b = arr[i].first;
            int a = arr[i].second;

            for (int j = i + 1; j >= 1; j--) {
                dp[j] = max(dp[j],
                            dp[j - 1] + a + 1LL * j * b);
            }
        }

        // Find minimum feasible time
        for (int t = 0; t <= n; t++) {
            if (sum1 + t * sum2 - dp[t] <= x) {
                return t;
            }
        }

        return -1;
    }
};