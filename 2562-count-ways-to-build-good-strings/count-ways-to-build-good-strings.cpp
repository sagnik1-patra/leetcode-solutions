class Solution {
public:
    int countGoodStrings(int low, int high, int zero, int one) {
        constexpr int mod = 1000000007;
        vector<int> ways(high + 1);
        ways[0] = 1;
        int answer = 0;
        for (int length = 1; length <= high; ++length) {
            if (length >= zero) ways[length] = ways[length - zero];
            if (length >= one) ways[length] = (ways[length] + ways[length - one]) % mod;
            if (length >= low) answer = (answer + ways[length]) % mod;
        }
        return answer;
    }
};