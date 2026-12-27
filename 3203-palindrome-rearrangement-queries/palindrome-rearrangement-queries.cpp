class Solution {
public:
    vector<bool> canMakePalindromeQueries(
        string s, vector<vector<int>>& queries) {

        int n = s.size();
        int m = n / 2;

        // Split the string into two halves
        string left = s.substr(0, m);
        string right = s.substr(m);

        // Reverse the second half
        reverse(right.begin(), right.end());

        // Prefix character frequencies
        vector<vector<int>> preL(m + 1, vector<int>(26, 0));
        vector<vector<int>> preR(m + 1, vector<int>(26, 0));

        // Prefix mismatch count
        vector<int> mismatch(m + 1, 0);

        for (int i = 0; i < m; i++) {
            preL[i + 1] = preL[i];
            preR[i + 1] = preR[i];

            preL[i + 1][left[i] - 'a']++;
            preR[i + 1][right[i] - 'a']++;

            mismatch[i + 1] = mismatch[i] +
                              (left[i] != right[i]);
        }

        // Get character frequency within a range
        auto countChar = [&](const vector<vector<int>>& pre,
                             int l, int r, int ch) {
            if (l > r)
                return 0;

            return pre[r + 1][ch] - pre[l][ch];
        };

        // Get mismatch count within a range
        auto countMismatch = [&](int l, int r) {
            if (l > r)
                return 0;

            return mismatch[r + 1] - mismatch[l];
        };

        vector<bool> ans;

        for (auto& q : queries) {

            int a = q[0];
            int b = q[1];

            // Convert right-half indices after reversing
            int c = n - 1 - q[3];
            int d = n - 1 - q[2];

            // Find intersection of the two ranges
            int l = max(a, c);
            int r = min(b, d);

            // Count mismatches covered by either range
            int covered = countMismatch(a, b)
                        + countMismatch(c, d)
                        - countMismatch(l, r);

            // Mismatches outside rearrangeable ranges
            if (covered != mismatch[m]) {
                ans.push_back(false);
                continue;
            }

            bool possible = true;

            for (int ch = 0; ch < 26; ch++) {

                // Characters remaining in the left range
                int remainingL =
                    countChar(preL, a, b, ch)
                    - countChar(preR, a, b, ch)
                    + countChar(preR, l, r, ch);

                // Characters remaining in the right range
                int remainingR =
                    countChar(preR, c, d, ch)
                    - countChar(preL, c, d, ch)
                    + countChar(preL, l, r, ch);

                // Remaining characters must be valid and equal
                if (remainingL < 0 || remainingR < 0 ||
                    remainingL != remainingR) {

                    possible = false;
                    break;
                }
            }

            ans.push_back(possible);
        }

        return ans;
    }
};