class Solution {
public:
    long long countInterestingSubarrays(vector<int>& nums,
                                       int modulo, int k) {
        unordered_map<int, long long> freq;

        freq[0] = 1;

        long long ans = 0;
        int prefix = 0;

        for (int num : nums) {

            // Count elements satisfying the condition
            if (num % modulo == k)
                prefix++;

            prefix %= modulo;

            // Find the required previous prefix remainder
            int required = (prefix - k + modulo) % modulo;

            ans += freq[required];

            freq[prefix]++;
        }

        return ans;
    }
};