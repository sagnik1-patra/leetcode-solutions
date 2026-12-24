class Solution {
public:
    int minimumSum(int n, int k) {
        int a = min(n, k / 2);
        int b = n - a;

        int sum1 = a * (a + 1) / 2;
        int sum2 = b * (2 * k + b - 1) / 2;

        return sum1 + sum2;
    }
};