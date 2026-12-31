class Solution {
public:
    static const int MOD = 1000000007;

    // Count subsequences of length k with minimum difference >= d
    long long countSubsequences(vector<int>& nums, int k, int d) {

        int n = nums.size();

        vector<long long> dp(n, 1);

        for (int len = 2; len <= k; len++) {

            vector<long long> next(n, 0);

            long long sum = 0;
            int p = 0;

            for (int i = 0; i < n; i++) {

                while (p < i && nums[i] - nums[p] >= d) {
                    sum = (sum + dp[p]) % MOD;
                    p++;
                }

                next[i] = sum;
            }

            dp = next;
        }

        long long total = 0;

        for (long long x : dp) {
            total = (total + x) % MOD;
        }

        return total;
    }

    int sumOfPowers(vector<int>& nums, int k) {

        int n = nums.size();

        sort(nums.begin(), nums.end());

        vector<int> differences;

        // Generate all possible positive minimum differences
        for (int i = 0; i < n; i++) {

            for (int j = i + 1; j < n; j++) {

                if (nums[j] > nums[i]) {
                    differences.push_back(nums[j] - nums[i]);
                }
            }
        }

        sort(differences.begin(), differences.end());

        differences.erase(
            unique(differences.begin(), differences.end()),
            differences.end()
        );

        long long answer = 0;
        long long previous = 0;

        for (int d : differences) {

            long long count = countSubsequences(nums, k, d);

            answer = (answer + (d - previous) * count) % MOD;

            previous = d;
        }

        return answer;
    }
};