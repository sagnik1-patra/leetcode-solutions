class Solution {
public:
    int longestValidSubstring(string word, vector<string>& forbidden) {
        unordered_set<string> blocked(forbidden.begin(), forbidden.end());

        int n = word.size();
        int left = 0;
        int ans = 0;

        for (int right = 0; right < n; right++) {

            // Forbidden strings have a maximum length of 10
            for (int j = right; j >= left && j > right - 10; j--) {

                string sub = word.substr(j, right - j + 1);

                if (blocked.count(sub)) {
                    left = j + 1;
                    break;
                }
            }

            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};