class Solution {
public:
    const long long MOD = 1000000007;

    long long combination(int n, int r) {
        long long res = 1;

        for (int i = 1; i <= r; i++) {
            res = res * (n - i + 1) / i;
        }

        return res;
    }

    int countKSubsequencesWithMaxBeauty(string s, int k) {
        vector<int> freq(26, 0);

        for (char ch : s)
            freq[ch - 'a']++;

        vector<int> counts;

        for (int f : freq) {
            if (f > 0)
                counts.push_back(f);
        }

        // Not enough distinct characters
        if (counts.size() < k)
            return 0;

        sort(counts.rbegin(), counts.rend());

        int threshold = counts[k - 1];

        long long ans = 1;
        int total = 0;
        int required = 0;

        for (int f : counts) {
            if (f > threshold) {
                ans = (ans * f) % MOD;
            } else if (f == threshold) {
                total++;
            }
        }

        for (int i = 0; i < k; i++) {
            if (counts[i] == threshold)
                required++;
        }

        // Choose characters having the threshold frequency
        ans = (ans * combination(total, required)) % MOD;

        // Choose one occurrence of each selected character
        for (int i = 0; i < required; i++) {
            ans = (ans * threshold) % MOD;
        }

        return ans;
    }
};