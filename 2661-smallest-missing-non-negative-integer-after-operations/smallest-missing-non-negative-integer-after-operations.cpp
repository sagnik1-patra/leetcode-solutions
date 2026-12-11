
class Solution {
public:
    int findSmallestInteger(vector<int>& nums, int value) {

        vector<int> freq(value, 0);

        // Count normalized remainders
        for (int num : nums) {

            int rem = ((num % value) + value) % value;

            freq[rem]++;
        }

        int mex = 0;

        // Construct consecutive integers starting from 0
        while (true) {

            int rem = mex % value;

            if (freq[rem] == 0) {
                return mex;
            }

            freq[rem]--;

            mex++;
        }

        return mex;
    }
};
