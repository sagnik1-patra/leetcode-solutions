class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int sum = nums[0];

        // Calculate the longest sequential prefix sum
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[i - 1] + 1) {
                sum += nums[i];
            }
            else {
                break;
            }
        }

        // Store all elements in a hash set
        unordered_set<int> st(nums.begin(), nums.end());

        // Find the smallest missing integer
        while (st.count(sum)) {
            sum++;
        }

        return sum;
    }
};