class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        sort(nums.begin(), nums.end());

        int n = nums.size();

        // Calculate prefix sums
        for (int i = 1; i < n; i++) {
            nums[i] += nums[i - 1];
        }

        vector<int> answer;

        // Binary search for each query
        for (int q : queries) {
            int count = upper_bound(nums.begin(), nums.end(), q)
                        - nums.begin();

            answer.push_back(count);
        }

        return answer;
    }
};