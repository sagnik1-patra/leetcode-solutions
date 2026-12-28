class Solution {
public:
    string lastNonEmptyString(string s) {
        int freq[26] = {};
        int last[26] = {};
        int maxFreq = 0;

        // Count frequencies and store last occurrence
        for (int i = 0; i < s.size(); i++) {
            int ch = s[i] - 'a';

            freq[ch]++;
            last[ch] = i;

            maxFreq = max(maxFreq, freq[ch]);
        }

        string ans = "";

        // Select last occurrences of maximum-frequency characters
        for (int i = 0; i < s.size(); i++) {
            int ch = s[i] - 'a';

            if (freq[ch] == maxFreq && last[ch] == i) {
                ans += s[i];
            }
        }

        return ans;
    }
};