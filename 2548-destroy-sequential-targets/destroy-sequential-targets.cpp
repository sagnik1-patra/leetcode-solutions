class Solution {
public:
    int destroyTargets(vector<int>& nums, int space) {
        unordered_map<int, int> mp;

        int maxFreq = 0;
        int ans = INT_MAX;

        // Count frequency of each remainder
        for (int num : nums) {
            int rem = num % space;

            mp[rem]++;
            maxFreq = max(maxFreq, mp[rem]);
        }

        // Find the smallest valid seed
        for (int num : nums) {
            if (mp[num % space] == maxFreq) {
                ans = min(ans, num);
            }
        }

        return ans;
    }
};