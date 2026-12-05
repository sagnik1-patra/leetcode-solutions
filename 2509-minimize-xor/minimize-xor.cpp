class Solution {
public:
    int minimizeXor(int num1, int num2) {
        int count = __builtin_popcount(num2);
        int x = 0;

        // Match higher-order set bits of num1
        for (int i = 30; i >= 0 && count > 0; i--) {
            if (num1 & (1 << i)) {
                x |= (1 << i);
                count--;
            }
        }

        // Set remaining bits from right to left
        for (int i = 0; i <= 30 && count > 0; i++) {
            if ((x & (1 << i)) == 0) {
                x |= (1 << i);
                count--;
            }
        }

        return x;
    }
};