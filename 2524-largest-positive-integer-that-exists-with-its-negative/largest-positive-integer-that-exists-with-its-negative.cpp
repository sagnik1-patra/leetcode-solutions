class Solution {
public:
    int findMaxK(vector<int>& nums) {
        unordered_set<int> values(nums.begin(), nums.end());
        int answer = -1;
        for (int x : nums) if (x > 0 && values.count(-x)) answer = max(answer, x);
        return answer;
    }
};