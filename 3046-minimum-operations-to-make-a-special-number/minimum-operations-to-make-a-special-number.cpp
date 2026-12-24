class Solution {
public:
    int minimumOperations(string num) {
        int n = num.size();
        int ans = n;

        // Keep a single zero if available
        if (num.find('0') != string::npos)
            ans = n - 1;

        vector<string> endings = {"00", "25", "50", "75"};

        for (string ending : endings) {
            int j = 1;

            for (int i = n - 1; i >= 0; i--) {
                if (num[i] == ending[j]) {
                    j--;

                    if (j < 0) {
                        ans = min(ans, n - i - 2);
                        break;
                    }
                }
            }
        }

        return ans;
    }
};