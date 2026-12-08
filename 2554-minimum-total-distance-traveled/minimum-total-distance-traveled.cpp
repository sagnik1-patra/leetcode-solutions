class Solution {
public:
    long long minimumTotalDistance(vector<int>& robot, vector<vector<int>>& factory) {
        sort(robot.begin(), robot.end());
        sort(factory.begin(), factory.end());
        const long long inf = 1LL << 60;
        int n = robot.size();
        vector<long long> dp(n + 1, inf);
        dp[0] = 0;
        for (const auto& f : factory) {
            vector<long long> updated = dp;
            for (int i = 0; i < n; ++i) {
                long long cost = 0;
                for (int j = i; j < n && j - i < f[1]; ++j) {
                    cost += abs((long long)robot[j] - f[0]);
                    updated[j + 1] = min(updated[j + 1], dp[i] + cost);
                }
            }
            dp.swap(updated);
        }
        return dp[n];
    }
};