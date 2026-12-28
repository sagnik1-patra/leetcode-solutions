class Solution {
public:
    int minimumTimeToInitialState(string word, int k) {
        int n = word.size();

        vector<int> z(n, 0);

        int l = 0, r = 0;

        // Construct Z array
        for (int i = 1; i < n; i++) {

            if (i <= r) {
                z[i] = min(r - i + 1, z[i - l]);
            }

            while (i + z[i] < n &&
                   word[z[i]] == word[i + z[i]]) {
                z[i]++;
            }

            if (i + z[i] - 1 > r) {
                l = i;
                r = i + z[i] - 1;
            }
        }

        // Check each possible removal position
        for (int i = k; i < n; i += k) {

            if (z[i] == n - i) {
                return i / k;
            }
        }

        // All original characters must be removed
        return (n + k - 1) / k;
    }
};