class Solution {
public:
    int commonFactors(int a, int b) {
        int g = gcd(a, b);
        int count = 0;

        for (int i = 1; i * i <= g; i++) {
            if (g % i == 0) {
                if (i == g / i) {
                    count++;
                } else {
                    count += 2;
                }
            }
        }

        return count;
    }
};