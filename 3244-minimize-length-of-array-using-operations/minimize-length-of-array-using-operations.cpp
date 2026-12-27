class Solution {
public:
    int minimumArrayLength(vector<int>& nums) {
        int mini = *min_element(nums.begin(), nums.end());
        int count = 0;

        for (int num : nums) {

            // Check if a smaller positive number can be generated
            if (num % mini != 0) {
                return 1;
            }

            if (num == mini) {
                count++;
            }
        }

        return (count + 1) / 2;
    }
};