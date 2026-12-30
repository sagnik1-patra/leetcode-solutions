class Solution {
public:
    long long maximumValueSum(
        vector<int>& nums,
        int k,
        vector<vector<int>>& edges
    ) {

        long long sum = 0;
        int count = 0;
        int minLoss = INT_MAX;

        for (int num : nums) {

            int modified = num ^ k;

            if (modified > num) {
                sum += modified;
                count++;
            } else {
                sum += num;
            }

            minLoss = min(minLoss, abs(modified - num));
        }

        // Number of modified nodes must be even
        if (count % 2 != 0) {
            sum -= minLoss;
        }

        return sum;
    }
};