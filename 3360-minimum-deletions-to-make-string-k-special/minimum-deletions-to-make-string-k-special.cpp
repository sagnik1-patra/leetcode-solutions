class Solution {
public:
    int minimumDeletions(string word, int k) {

        vector<int> freq(26, 0);

        // Count character frequencies
        for (char c : word) {
            freq[c - 'a']++;
        }

        int answer = word.size();

        // Try every possible minimum frequency
        for (int minFreq : freq) {

            if (minFreq == 0) {
                continue;
            }

            int deletions = 0;

            for (int f : freq) {

                if (f < minFreq) {

                    // Remove all occurrences
                    deletions += f;

                } else if (f > minFreq + k) {

                    // Reduce frequency to allowed maximum
                    deletions += f - (minFreq + k);
                }
            }

            answer = min(answer, deletions);
        }

        return answer;
    }
};