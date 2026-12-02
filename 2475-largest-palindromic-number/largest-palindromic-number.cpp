class Solution {
public:
    string largestPalindromic(string num) {
        vector<int> freq(10, 0);

        for (char c : num) {
            freq[c - '0']++;
        }

        string left = "", middle = "";

        for (int i = 9; i >= 0; i--) {
            if (i == 0 && left.empty())
                continue;

            int pairs = freq[i] / 2;

            left += string(pairs, char('0' + i));

            freq[i] -= pairs * 2;
        }

        for (int i = 9; i >= 0; i--) {
            if (freq[i] > 0) {
                middle = char('0' + i);
                break;
            }
        }

        string right = left;
        reverse(right.begin(), right.end());

        string ans = left + middle + right;

        return ans.empty() ? "0" : ans;
    }
};