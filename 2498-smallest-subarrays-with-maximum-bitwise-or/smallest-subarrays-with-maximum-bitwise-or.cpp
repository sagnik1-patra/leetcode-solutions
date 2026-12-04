class Solution {
public:
    vector<int> smallestSubarrays(vector<int>& nums) {
        int n = nums.size();

        vector<int> ans(n, 1);
        vector<int> last(32, -1);

        for (int i = n - 1; i >= 0; i--) {

            int farthest = i;

            for (int bit = 0; bit < 32; bit++) {

                // Update the nearest occurrence of the bit
                if ((nums[i] >> bit) & 1) {
                    last[bit] = i;
                }

                // Find the farthest required position
                if (last[bit] != -1) {
                    farthest = max(farthest, last[bit]);
                }
            }

            ans[i] = farthest - i + 1;
        }

        return ans;
    }
};