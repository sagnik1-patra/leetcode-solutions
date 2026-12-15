class Solution {
public:
    string smallestBeautifulString(string s, int k) {
        int n = s.size();
        char limit = 'a' + k;

        for (int i = n - 1; i >= 0; i--) {

            // Try increasing the current character
            for (char ch = s[i] + 1; ch < limit; ch++) {

                if (i >= 1 && ch == s[i - 1])
                    continue;

                if (i >= 2 && ch == s[i - 2])
                    continue;

                s[i] = ch;

                // Fill remaining positions greedily
                for (int j = i + 1; j < n; j++) {
                    for (char c = 'a'; c < limit; c++) {

                        if (j >= 1 && c == s[j - 1])
                            continue;

                        if (j >= 2 && c == s[j - 2])
                            continue;

                        s[j] = c;
                        break;
                    }
                }

                return s;
            }
        }

        return "";
    }
};