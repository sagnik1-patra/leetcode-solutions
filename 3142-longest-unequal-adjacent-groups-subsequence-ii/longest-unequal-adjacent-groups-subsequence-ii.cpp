class Solution {
public:

    bool valid(string a, string b) {
        if (a.length() != b.length())
            return false;

        int diff = 0;

        for (int i = 0; i < a.length(); i++) {
            if (a[i] != b[i])
                diff++;
        }

        return diff == 1;
    }

    vector<string> getWordsInLongestSubsequence(vector<string>& words, vector<int>& groups) {

        int n = words.size();

        vector<int> dp(n, 1);
        vector<int> parent(n, -1);

        int maxLen = 1;
        int lastIndex = 0;

        for (int i = 0; i < n; i++) {

            for (int j = 0; j < i; j++) {

                if (groups[i] != groups[j] &&
                    valid(words[i], words[j])) {

                    if (dp[j] + 1 > dp[i]) {
                        dp[i] = dp[j] + 1;
                        parent[i] = j;
                    }
                }
            }

            if (dp[i] > maxLen) {
                maxLen = dp[i];
                lastIndex = i;
            }
        }

        vector<string> ans;

        while (lastIndex != -1) {
            ans.push_back(words[lastIndex]);
            lastIndex = parent[lastIndex];
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};