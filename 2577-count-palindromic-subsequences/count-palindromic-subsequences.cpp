class Solution {
public:
int countPalindromes(string s) {
    constexpr int mod = 1000000007;
    long long left[10] = {}, right[10] = {};
    long long prefix[10][10] = {}, suffix[10][10] = {};
    for (char c : s) {
        int b = c - '0';
        for (int a = 0; a < 10; ++a) suffix[a][b] += right[a];
        ++right[b];
    }
    long long answer = 0;
    for (char c : s) {
        int d = c - '0';
        --right[d];
        for (int b = 0; b < 10; ++b) suffix[d][b] -= right[b];
        for (int a = 0; a < 10; ++a)
            for (int b = 0; b < 10; ++b)
                answer = (answer + prefix[a][b] * suffix[b][a]) % mod;
        for (int a = 0; a < 10; ++a) prefix[a][d] += left[a];
        ++left[d];
    }
    return answer;
}
};