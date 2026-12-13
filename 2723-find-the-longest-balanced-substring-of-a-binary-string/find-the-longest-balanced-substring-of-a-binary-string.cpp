
class Solution {
public:
    int findTheLongestBalancedSubstring(string s) {

        int zero = 0;
        int one = 0;
        int ans = 0;

        for (int i = 0; i < s.size(); i++) {

            if (s[i] == '0') {

                // Start a new group after encountering ones
                if (i > 0 && s[i - 1] == '1') {
                    zero = 0;
                    one = 0;
                }

                zero++;
            }
            else {
                one++;
            }

            ans = max(ans, 2 * min(zero, one));
        }

        return ans;
    }
};
