class Solution {
public:
    int sumOfEncryptedInt(vector<int>& nums) {

        int total = 0;

        for (int num : nums) {

            int maxDigit = 0;
            int digits = 0;

            while (num > 0) {
                maxDigit = max(maxDigit, num % 10);
                digits++;
                num /= 10;
            }

            int encrypted = 0;

            while (digits > 0) {
                encrypted = encrypted * 10 + maxDigit;
                digits--;
            }

            total += encrypted;
        }

        return total;
    }
};