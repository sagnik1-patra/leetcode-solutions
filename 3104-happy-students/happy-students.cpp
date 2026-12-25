class Solution {
public:
    int countWays(vector<int>& nums) {
        int n = nums.size();

        vector<int> freq(n + 1, 0);

        for (int num : nums) {
            freq[num]++;
        }

        int ans = 0;
        int selected = 0;

        for (int k = 0; k <= n; k++) {
            if (selected == k && freq[k] == 0) {
                ans++;
            }

            selected += freq[k];
        }

        return ans;
    }
};