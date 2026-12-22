class Solution {
public:
    int maxSum(vector<int>& nums) {
        vector<int> largest(10, -1);
        int ans = -1;

        for (int num : nums) {
            int temp = num;
            int maxDigit = 0;

            // Find the largest digit
            while (temp > 0) {
                maxDigit = max(maxDigit, temp % 10);
                temp /= 10;
            }

            // Check for an existing number with the same largest digit
            if (largest[maxDigit] != -1) {
                ans = max(ans, num + largest[maxDigit]);
            }

            // Store the largest number for this digit
            largest[maxDigit] = max(largest[maxDigit], num);
        }

        return ans;
    }
};