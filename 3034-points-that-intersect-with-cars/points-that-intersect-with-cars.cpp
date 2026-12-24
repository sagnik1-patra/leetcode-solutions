class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
        bool covered[101] = {};
        int ans = 0;

        for (auto& car : nums) {
            for (int i = car[0]; i <= car[1]; i++) {
                covered[i] = true;
            }
        }

        for (int i = 1; i <= 100; i++) {
            if (covered[i])
                ans++;
        }

        return ans;
    }
};