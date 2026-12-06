class Solution {
public:
    long long makeSimilar(vector<int>& nums, vector<int>& target) {

        // Sort by parity first, then by value
        auto cmp = [](int a, int b) {
            if (a % 2 != b % 2)
                return a % 2 < b % 2;

            return a < b;
        };

        sort(nums.begin(), nums.end(), cmp);
        sort(target.begin(), target.end(), cmp);

        long long ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            ans += abs(nums[i] - target[i]);
        }

        return ans / 4;
    }
};