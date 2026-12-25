class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int ones = 0;
        int zeros = 0;

        for (char ch : s) {
            if (ch == '1')
                ones++;
            else
                zeros++;
        }

        return string(ones - 1, '1') +
               string(zeros, '0') + '1';
    }
};