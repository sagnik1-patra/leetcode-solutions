class Solution {
public:
    int maxPalindromes(string s, int k) {
        int answer = 0, start = 0;
        for (int right = k - 1; right < (int)s.size(); ++right) {
            for (int len = k; len <= k + 1; ++len) {
                int left = right - len + 1;
                if (left < start) continue;
                int i = left, j = right;
                while (i < j && s[i] == s[j]) { ++i; --j; }
                if (i >= j) {
                    ++answer;
                    start = right + 1;
                    break;
                }
            }
        }
        return answer;
    }
};