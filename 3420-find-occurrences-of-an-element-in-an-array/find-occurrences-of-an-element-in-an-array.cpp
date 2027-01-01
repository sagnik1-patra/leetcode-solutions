class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums,
                                     vector<int>& queries, int x) {
        vector<int> pos;
        vector<int> ans;

        // Store all occurrence indices of x
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == x) {
                pos.push_back(i);
            }
        }

        // Process each query
        for (int q : queries) {
            if (q <= pos.size()) {
                ans.push_back(pos[q - 1]);
            } else {
                ans.push_back(-1);
            }
        }

        return ans;
    }
};