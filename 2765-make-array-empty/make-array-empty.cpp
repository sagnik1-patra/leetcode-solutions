class Solution {
public:
    long long countOperationsToEmptyArray(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int, int>> arr;

        for (int i = 0; i < n; i++) {
            arr.push_back({nums[i], i});
        }

        sort(arr.begin(), arr.end());

        long long ans = n;

        for (int i = 1; i < n; i++) {
            if (arr[i].second < arr[i - 1].second) {
                ans += n - i;
            }
        }

        return ans;
    }
};