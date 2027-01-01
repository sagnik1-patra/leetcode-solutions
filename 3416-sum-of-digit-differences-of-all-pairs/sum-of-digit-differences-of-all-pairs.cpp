class Solution {
public:
    long long sumDigitDifferences(vector<int>& nums) {
        int n = nums.size();
        int digits = to_string(nums[0]).size();

        int freq[10][10] = {};
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int num = nums[i];

            for (int pos = 0; pos < digits; pos++) {
                int digit = num % 10;

                ans += i - freq[pos][digit];

                freq[pos][digit]++;
                num /= 10;
            }
        }

        return ans;
    }
};