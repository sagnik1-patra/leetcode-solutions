class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        for (int i = 1; i < nums.size(); ++i) {
            if (nums[i - 1] != nums[i]) continue;
            nums[i - 1] *= 2;
            nums[i] = 0;
        }
        int index = 0;
        for (int value : nums) if (value != 0) nums[index++] = value;
        fill(nums.begin() + index, nums.end(), 0);
        return nums;
    }
};