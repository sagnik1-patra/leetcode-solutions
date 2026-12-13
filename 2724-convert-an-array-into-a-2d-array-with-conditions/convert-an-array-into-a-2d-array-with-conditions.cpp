
class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {

        int n = nums.size();

        vector<int> freq(n + 1, 0);
        vector<vector<int>> ans;

        for (int x : nums) {

            // Create a new row if required
            if (freq[x] == ans.size()) {
                ans.push_back({});
            }

            // Insert element into its corresponding row
            ans[freq[x]].push_back(x);

            // Increase frequency
            freq[x]++;
        }

        return ans;
    }
};
