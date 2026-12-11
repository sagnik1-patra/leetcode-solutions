
class Solution {
public:

    unordered_map<int, int> freq;

    int solve(int index, vector<int>& nums, int k) {

        // All elements processed
        if (index == nums.size()) {
            return 1;
        }

        // Choice 1: Exclude current element
        int ans = solve(index + 1, nums, k);

        // Choice 2: Include current element
        if (freq[nums[index] - k] == 0) {

            freq[nums[index]]++;

            ans += solve(index + 1, nums, k);

            // Backtrack
            freq[nums[index]]--;
        }

        return ans;
    }

    int beautifulSubsets(vector<int>& nums, int k) {

        sort(nums.begin(), nums.end());

        freq.clear();

        // Subtract 1 to exclude the empty subset
        return solve(0, nums, k) - 1;
    }
};
