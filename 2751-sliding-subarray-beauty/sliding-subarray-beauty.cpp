class Solution {
public:
    vector<int> getSubarrayBeauty(vector<int>& nums, int k, int x) {
        vector<int> ans;
        vector<int> freq(51, 0);

        for (int i = 0; i < nums.size(); i++) {

            // Add incoming negative element
            if (nums[i] < 0)
                freq[-nums[i]]++;

            // Remove outgoing negative element
            if (i >= k && nums[i - k] < 0)
                freq[-nums[i - k]]--;

            // Process complete window
            if (i >= k - 1) {
                int count = 0;
                int beauty = 0;

                for (int j = 50; j >= 1; j--) {
                    count += freq[j];

                    if (count >= x) {
                        beauty = -j;
                        break;
                    }
                }

                ans.push_back(beauty);
            }
        }

        return ans;
    }
};