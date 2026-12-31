class Solution {
public:
    int numberOfSpecialChars(string word) {
        bool lower[26] = {};
        bool upper[26] = {};

        for (char ch : word) {
            if (ch >= 'a' && ch <= 'z') {
                lower[ch - 'a'] = true;
            } else {
                upper[ch - 'A'] = true;
            }
        }

        int ans = 0;

        for (int i = 0; i < 26; i++) {
            if (lower[i] && upper[i]) {
                ans++;
            }
        }

        return ans;
    }
};