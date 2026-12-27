class Solution {
public:
    int maximumLength(string s) {
        int n = s.size();
        int ans = -1;

        vector<vector<int>> runs(26, vector<int>(3, 0));

        for (int i = 0; i < n; ) {
            int j = i;

            while (j < n && s[j] == s[i]) {
                j++;
            }

            int len = j - i;
            int ch = s[i] - 'a';

            // Maintain three largest consecutive lengths
            if (len >= runs[ch][0]) {
                runs[ch][2] = runs[ch][1];
                runs[ch][1] = runs[ch][0];
                runs[ch][0] = len;
            }
            else if (len >= runs[ch][1]) {
                runs[ch][2] = runs[ch][1];
                runs[ch][1] = len;
            }
            else if (len > runs[ch][2]) {
                runs[ch][2] = len;
            }

            i = j;
        }

        for (int ch = 0; ch < 26; ch++) {
            int a = runs[ch][0];
            int b = runs[ch][1];
            int c = runs[ch][2];

            ans = max({ans, a - 2, min(a - 1, b), c});
        }

        return ans > 0 ? ans : -1;
    }
};