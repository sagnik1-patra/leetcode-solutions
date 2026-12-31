class Solution {
public:
    int minAnagramLength(string s) {
        int n = s.size();

        vector<int> total(26, 0);

        for (char ch : s) {
            total[ch - 'a']++;
        }

        int g = 0;

        // Maximum possible number of anagram blocks
        for (int f : total) {
            g = gcd(g, f);
        }

        // Try the maximum number of blocks first
        for (int blocks = g; blocks >= 1; blocks--) {
            if (g % blocks != 0) continue;

            int len = n / blocks;
            vector<int> target(26, 0);

            for (int i = 0; i < 26; i++) {
                target[i] = total[i] / blocks;
            }

            bool valid = true;

            // Verify every block
            for (int i = 0; i < n; i += len) {
                vector<int> freq(26, 0);

                for (int j = i; j < i + len; j++) {
                    freq[s[j] - 'a']++;
                }

                if (freq != target) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                return len;
            }
        }

        return n;
    }
};