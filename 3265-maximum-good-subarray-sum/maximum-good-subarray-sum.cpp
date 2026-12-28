class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<long long, long long> mp;

        long long prefix = 0;
        long long ans = LLONG_MIN;

        for (long long num : nums) {

            // Store the minimum prefix sum before num
            if (mp.count(num)) {
                mp[num] = min(mp[num], prefix);
            }
            else {
                mp[num] = prefix;
            }

            prefix += num;

            // Check starting element = num - k
            if (mp.count(num - k)) {
                ans = max(ans, prefix - mp[num - k]);
            }

            // Check starting element = num + k
            if (mp.count(num + k)) {
                ans = max(ans, prefix - mp[num + k]);
            }
        }

        return ans == LLONG_MIN ? 0 : ans;
    }
};