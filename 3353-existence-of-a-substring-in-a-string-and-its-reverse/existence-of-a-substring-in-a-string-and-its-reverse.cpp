class Solution {
public:
    bool isSubstringPresent(string s) {

        bool seen[26][26] = {};

        for (int i = 0; i + 1 < s.size(); i++) {

            int a = s[i] - 'a';
            int b = s[i + 1] - 'a';

            seen[a][b] = true;

            if (seen[b][a]) {
                return true;
            }
        }

        return false;
    }
};