class Solution {
public:
    int minimumScore(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> suffix(m + 1, -1);
        suffix[m] = n;

        // Match suffix from right to left
        int j = m - 1;

        for (int i = n - 1; i >= 0 && j >= 0; i--) {
            if (s[i] == t[j]) {
                suffix[j] = i;
                j--;
            }
        }

        // Remove prefix only
        int ans = j + 1;

        int p = 0;
        int r = j + 1;

        // Match prefix from left to right
        for (int i = 0; i < n && p < m; i++) {

            if (s[i] == t[p]) {
                p++;

                while (r < m && 
                       (r < p || suffix[r] <= i)) {
                    r++;
                }

                ans = min(ans, r - p);
            }
        }

        return ans;
    }
};