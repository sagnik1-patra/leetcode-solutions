
class Solution {
public:
    int kItemsWithMaximumSum(int numOnes, int numZeros,
                             int numNegOnes, int k) {

        int ans = 0;

        // First pick items having value 1
        int takeOnes = min(k, numOnes);

        ans += takeOnes;
        k -= takeOnes;

        // Then pick items having value 0
        int takeZeros = min(k, numZeros);

        k -= takeZeros;

        // Finally, remaining items have value -1
        ans -= k;

        return ans;
    }
};
