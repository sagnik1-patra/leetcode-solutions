class Solution {
public:
    int countPairs(vector<vector<int>>& coordinates, int k) {
        unordered_map<long long, int> freq;

        int ans = 0;

        for (auto& point : coordinates) {
            int x = point[0];
            int y = point[1];

            for (int a = 0; a <= k; a++) {
                int b = k - a;

                int targetX = x ^ a;
                int targetY = y ^ b;

                long long key = ((long long)targetX << 32)
                                | targetY;

                if (freq.count(key))
                    ans += freq[key];
            }

            // Store the current point
            long long key = ((long long)x << 32) | y;

            freq[key]++;
        }

        return ans;
    }
};