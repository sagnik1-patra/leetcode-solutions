
class Solution {
public:
    int waysToReachTarget(int target, vector<vector<int>>& types) {

        const int MOD = 1e9 + 7;

        vector<int> dp(target + 1, 0);

        dp[0] = 1;

        for (auto &type : types) {

            int count = type[0];
            int marks = type[1];

            vector<int> newDP(target + 1, 0);

            for (int j = 0; j <= target; j++) {

                // Try selecting x questions of this type
                for (int x = 0; x <= count; x++) {

                    int points = x * marks;

                    if (j - points < 0)
                        break;

                    newDP[j] = (newDP[j] +
                                dp[j - points]) % MOD;
                }
            }

            dp = newDP;
        }

        return dp[target];
    }
};
