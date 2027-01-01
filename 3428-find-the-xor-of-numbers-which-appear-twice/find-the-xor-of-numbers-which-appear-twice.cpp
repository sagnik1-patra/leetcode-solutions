class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        bool seen[51] = {};
        int ans = 0;

        for (int num : nums) {
            if (seen[num]) {
                ans ^= num;
            } else {
                seen[num] = true;
            }
        }

        return ans;
    }
};