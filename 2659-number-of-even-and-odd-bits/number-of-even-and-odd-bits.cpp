
class Solution {
public:
    vector<int> evenOddBit(int n) {

        int even = 0;
        int odd = 0;

        int index = 0;

        while (n > 0) {

            // Check whether the last bit is 1
            if (n & 1) {

                if (index % 2 == 0) {
                    even++;
                }
                else {
                    odd++;
                }
            }

            // Move to the next bit
            n >>= 1;
            index++;
        }

        return {even, odd};
    }
};
