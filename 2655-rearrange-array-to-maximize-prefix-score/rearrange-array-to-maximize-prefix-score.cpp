
class Solution {
public:
    int maxScore(vector<int>& nums) {

        // Sort in descending order
        sort(nums.begin(), nums.end(), greater<int>());

        long long sum = 0;
        int count = 0;

        for (int x : nums) {

            sum += x;

            if (sum > 0) {
                count++;
            }
            else {
                break;
            }
        }

        return count;
    }
};
