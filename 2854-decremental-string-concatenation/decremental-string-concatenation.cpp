class Solution {
public:
    int dp[1001][26][26];

    int solve(int i, int first, int last, vector<string>& words) {
        if (i == words.size()) {
            return 0;
        }

        if (dp[i][first][last] != -1) {
            return dp[i][first][last];
        }

        int a = words[i].front() - 'a';
        int b = words[i].back() - 'a';
        int len = words[i].size();

        // Append current word to the right
        int right = len - (last == a)
                    + solve(i + 1, first, b, words);

        // Append current word to the left
        int left = len - (b == first)
                   + solve(i + 1, a, last, words);

        return dp[i][first][last] = min(left, right);
    }

    int minimizeConcatenatedLength(vector<string>& words) {
        memset(dp, -1, sizeof(dp));

        return words[0].size() +
               solve(1, words[0].front() - 'a',
                        words[0].back() - 'a', words);
    }
};