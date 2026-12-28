class Solution {
public:
    int maxPalindromesAfterOperations(vector<string>& words) {
        vector<int> freq(26, 0);
        vector<int> lengths;

        // Count all character frequencies and word lengths
        for (auto& word : words) {
            lengths.push_back(word.size());

            for (char ch : word) {
                freq[ch - 'a']++;
            }
        }

        // Calculate total available character pairs
        int pairs = 0;

        for (int f : freq) {
            pairs += f / 2;
        }

        // Prioritize shorter words
        sort(lengths.begin(), lengths.end());

        int ans = 0;

        for (int len : lengths) {
            int required = len / 2;

            if (pairs < required)
                break;

            pairs -= required;
            ans++;
        }

        return ans;
    }
};