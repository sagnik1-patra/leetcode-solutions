class Solution {
public:
    int minimumPushes(string word) {
        vector<int> freq(26, 0);

        // Count frequency of each character
        for (char ch : word) {
            freq[ch - 'a']++;
        }

        // Sort frequencies in descending order
        sort(freq.rbegin(), freq.rend());

        int ans = 0;

        // Assign push costs according to frequency
        for (int i = 0; i < 26; i++) {
            ans += freq[i] * ((i / 8) + 1);
        }

        return ans;
    }
};