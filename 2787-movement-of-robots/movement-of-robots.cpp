class Solution {
public:
    int sumDistance(vector<int>& nums, string s, int d) {
        const long long MOD = 1000000007;
        int n = nums.size();

        vector<long long> pos(n);

        for (int i = 0; i < n; i++) {
            if (s[i] == 'L') {
                pos[i] = (long long)nums[i] - d;
            } else {
                pos[i] = (long long)nums[i] + d;
            }
        }

        sort(pos.begin(), pos.end());

        long long ans = 0, prefix = 0;

        for (int i = 0; i < n; i++) {
            ans = (ans + pos[i] * i - prefix) % MOD;
            prefix += pos[i];
        }

        return ans;
    }
};