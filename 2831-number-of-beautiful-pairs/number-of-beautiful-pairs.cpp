class Solution {
public:
    int countBeautifulPairs(vector<int>& nums) {
        int freq[10] = {0};
        int ans = 0;

        for (int num : nums) {
            int last = num % 10;

            for (int d = 1; d <= 9; d++) {
                if (gcd(d, last) == 1) {
                    ans += freq[d];
                }
            }

            // Extract the first digit
            while (num >= 10) {
                num /= 10;
            }

            freq[num]++;
        }

        return ans;
    }
};