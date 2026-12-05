class Solution {
public:
    bool equalFrequency(string word) {
        vector<int> freq(26, 0);

        for (char ch : word) {
            freq[ch - 'a']++;
        }

        for (int i = 0; i < 26; i++) {
            if (freq[i] == 0)
                continue;

            // Remove one occurrence
            freq[i]--;

            int common = 0;
            bool valid = true;

            for (int j = 0; j < 26; j++) {
                if (freq[j] == 0)
                    continue;

                if (common == 0) {
                    common = freq[j];
                }
                else if (freq[j] != common) {
                    valid = false;
                    break;
                }
            }

            if (valid)
                return true;

            // Restore the removed occurrence
            freq[i]++;
        }

        return false;
    }
};