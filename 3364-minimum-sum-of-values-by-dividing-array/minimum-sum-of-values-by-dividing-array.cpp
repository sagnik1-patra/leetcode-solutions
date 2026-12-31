class Solution {
public:
    int minimumValueSum(vector<int>& nums, vector<int>& andValues) {
        int n = nums.size();
        int m = andValues.size();

        const int INF = 1e9;

        vector<int> dp(n + 1, INF);
        dp[0] = 0;

        for (int j = 0; j < m; j++) {
            vector<int> nextDP(n + 1, INF);

            // {current AND value, minimum previous partition cost}
            vector<pair<int, int>> states;

            for (int i = 0; i < n; i++) {
                vector<pair<int, int>> newStates;

                auto add = [&](int value, int cost) {
                    // Required AND bits must remain present
                    if ((value & andValues[j]) != andValues[j])
                        return;

                    if (!newStates.empty() &&
                        newStates.back().first == value) {

                        newStates.back().second =
                            min(newStates.back().second, cost);
                    } else {
                        newStates.push_back({value, cost});
                    }
                };

                // Start a new subarray at index i
                if (dp[i] != INF) {
                    add(nums[i], dp[i]);
                }

                // Extend existing subarrays
                for (auto [value, cost] : states) {
                    add(value & nums[i], cost);
                }

                // Complete the current partition
                for (auto [value, cost] : newStates) {
                    if (value == andValues[j]) {
                        nextDP[i + 1] = min(
                            nextDP[i + 1],
                            cost + nums[i]
                        );
                    }
                }

                states = move(newStates);
            }

            dp = move(nextDP);
        }

        return dp[n] == INF ? -1 : dp[n];
    }
};