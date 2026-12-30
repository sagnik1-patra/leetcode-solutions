class Solution {
public:

    bool isPrime(int num) {
        if (num < 2)
            return false;

        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0)
                return false;
        }

        return true;
    }

    int mostFrequentPrime(vector<vector<int>>& mat) {

        int m = mat.size();
        int n = mat[0].size();

        unordered_map<int, int> freq;

        // All 8 possible directions
        int dx[] = {0, 1, 1, 1, 0, -1, -1, -1};
        int dy[] = {1, 1, 0, -1, -1, -1, 0, 1};

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                // Traverse all 8 directions
                for (int d = 0; d < 8; d++) {

                    int x = i;
                    int y = j;
                    int num = 0;

                    while (x >= 0 && x < m &&
                           y >= 0 && y < n) {

                        // Append the current digit
                        num = num * 10 + mat[x][y];

                        if (num > 10 && isPrime(num)) {
                            freq[num]++;
                        }

                        // Move in the same direction
                        x += dx[d];
                        y += dy[d];
                    }
                }
            }
        }

        int ans = -1;
        int maxFreq = 0;

        for (auto& p : freq) {

            if (p.second > maxFreq ||
                (p.second == maxFreq && p.first > ans)) {

                maxFreq = p.second;
                ans = p.first;
            }
        }

        return ans;
    }
};