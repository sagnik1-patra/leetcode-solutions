
class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        unordered_map<long long, long long> mp;
        long long badPairs = 0;

        for (int i = 0; i < nums.size(); i++) {
            long long diff = (long long)nums[i] - i;

            badPairs += i - mp[diff];

            mp[diff]++;
        }

        return badPairs;
    }
};
