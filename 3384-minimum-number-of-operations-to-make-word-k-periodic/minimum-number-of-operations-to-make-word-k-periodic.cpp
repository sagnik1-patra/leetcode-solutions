class Solution {
public:
    int minimumOperationsToMakeKPeriodic(string word, int k) {
        unordered_map<string, int> freq;
        int maxFreq = 0;

        for (int i = 0; i < word.size(); i += k) {
            string sub = word.substr(i, k);

            freq[sub]++;
            maxFreq = max(maxFreq, freq[sub]);
        }

        return word.size() / k - maxFreq;
    }
};