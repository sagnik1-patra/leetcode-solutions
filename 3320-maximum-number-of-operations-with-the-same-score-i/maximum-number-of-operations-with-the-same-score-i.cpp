class Solution {
public:
    int maxOperations(vector<int>& nums) {
        int n = nums.size();
        int score = nums[0] + nums[1];
        int ans = 0;

        for (int i = 0; i + 1 < n; i += 2) {

            if (nums[i] + nums[i + 1] == score) {
                ans++;
            }
            else {
                break;
            }
        }

        return ans;
    }
};