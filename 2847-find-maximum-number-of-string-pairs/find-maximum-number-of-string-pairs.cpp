class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        unordered_set<string> seen;
        int ans = 0;

        for (string word : words) {
            string rev = word;
            reverse(rev.begin(), rev.end());

            if (seen.count(rev)) {
                ans++;
                seen.erase(rev);
            } else {
                seen.insert(word);
            }
        }

        return ans;
    }
};