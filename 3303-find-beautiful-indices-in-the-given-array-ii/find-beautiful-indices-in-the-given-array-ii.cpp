class Solution {
public:
    // Construct Longest Prefix Suffix (LPS) array
    vector<int> computeLPS(const string& pattern) {
        int m = pattern.size();

        vector<int> lps(m, 0);
        int len = 0;
        int i = 1;

        while (i < m) {
            if (pattern[i] == pattern[len]) {
                lps[i] = ++len;
                i++;
            }
            else if (len != 0) {
                len = lps[len - 1];
            }
            else {
                lps[i] = 0;
                i++;
            }
        }

        return lps;
    }

    // Find all pattern occurrences using KMP
    vector<int> KMP(const string& s, const string& pattern) {
        int n = s.size();
        int m = pattern.size();

        vector<int> lps = computeLPS(pattern);
        vector<int> indices;

        int i = 0, j = 0;

        while (i < n) {

            if (s[i] == pattern[j]) {
                i++;
                j++;
            }

            if (j == m) {
                indices.push_back(i - j);
                j = lps[j - 1];
            }
            else if (i < n && s[i] != pattern[j]) {

                if (j != 0) {
                    j = lps[j - 1];
                }
                else {
                    i++;
                }
            }
        }

        return indices;
    }

    vector<int> beautifulIndices(string s, string a,
                                 string b, int k) {

        // Find all occurrences of a and b
        vector<int> A = KMP(s, a);
        vector<int> B = KMP(s, b);

        vector<int> ans;

        int j = 0;

        // Two-pointer approach
        for (int i : A) {

            while (j < B.size() && B[j] < i - k) {
                j++;
            }

            if (j < B.size() && B[j] <= i + k) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};