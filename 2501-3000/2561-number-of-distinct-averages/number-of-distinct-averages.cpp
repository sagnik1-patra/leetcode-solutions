class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        unordered_set<int> sums;
        for (int i = 0, j = (int)nums.size() - 1; i < j; ++i, --j)
            sums.insert(nums[i] + nums[j]);
        return sums.size();
    }
};