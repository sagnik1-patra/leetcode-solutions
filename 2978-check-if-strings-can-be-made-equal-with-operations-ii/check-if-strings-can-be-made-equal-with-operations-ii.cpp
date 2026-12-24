class Solution {
public:
    bool checkStrings(string s1, string s2) {
        int freq[2][26] = {};

        for (int i = 0; i < s1.size(); i++) {
            freq[i % 2][s1[i] - 'a']++;
            freq[i % 2][s2[i] - 'a']--;
        }

        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 26; j++) {
                if (freq[i][j] != 0)
                    return false;
            }
        }

        return true;
    }
};