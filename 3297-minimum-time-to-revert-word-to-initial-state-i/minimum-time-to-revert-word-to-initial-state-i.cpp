class Solution {
public:
    int minimumTimeToInitialState(string word, int k) {
        int n = word.size();

        for (int i = k; i < n; i += k) {

            // Check whether the remaining suffix matches the prefix
            if (word.substr(i) == word.substr(0, n - i)) {
                return i / k;
            }
        }

        // All original characters have been removed
        return (n + k - 1) / k;
    }
};