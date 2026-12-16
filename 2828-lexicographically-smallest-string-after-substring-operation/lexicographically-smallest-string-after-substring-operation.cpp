class Solution {
public:
    string smallestString(string s) {
        int n = s.size();
        int i = 0;

        // Skip leading 'a' characters
        while (i < n && s[i] == 'a') {
            i++;
        }

        // If all characters are 'a'
        if (i == n) {
            s[n - 1] = 'z';
            return s;
        }

        // Decrement consecutive non-'a' characters
        while (i < n && s[i] != 'a') {
            s[i]--;
            i++;
        }

        return s;
    }
};