class Solution {
public:
    int minOperations(int k) {

        int answer = k - 1;

        for (int x = 1; x * x <= k; x++) {

            int increments = x - 1;

            int duplicates = (k + x - 1) / x - 1;

            answer = min(answer, increments + duplicates);
        }

        return answer;
    }
};