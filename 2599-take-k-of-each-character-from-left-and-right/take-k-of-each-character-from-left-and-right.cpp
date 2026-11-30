class Solution {
public:
int takeCharacters(string s, int k) {
    int remaining[3] = {};
    for (char c : s) ++remaining[c - 'a'];
    for (int count : remaining) if (count < k) return -1;
    int longest = 0, left = 0;
    for (int right = 0; right < s.size(); ++right) {
        int c = s[right] - 'a';
        --remaining[c];
        while (remaining[c] < k) ++remaining[s[left++] - 'a'];
        longest = max(longest, right - left + 1);
    }
    return (int)s.size() - longest;
}
};