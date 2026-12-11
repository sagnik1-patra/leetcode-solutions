
class Solution {
public:
    int maximizeGreatness(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        int i = 0;
        int j = 0;

        int n = nums.size();
        int ans = 0;

        while (i < n && j < n) {

            if (nums[j] > nums[i]) {
                ans++;
                i++;
                j++;
            }
            else {
                j++;
            }
        }

        return ans;
    }
};
