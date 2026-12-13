
class Solution {
public:
    int maximumCostSubstring(string s, string chars,
                             vector<int>& vals) {

        vector<int> cost(26);

        // Assign default alphabetical values
        for (int i = 0; i < 26; i++) {
            cost[i] = i + 1;
        }

        // Override custom character values
        for (int i = 0; i < chars.size(); i++) {
            cost[chars[i] - 'a'] = vals[i];
        }

        int currSum = 0;
        int maxSum = 0;

        // Kadane's Algorithm
        for (char c : s) {

            currSum += cost[c - 'a'];

            if (currSum < 0) {
                currSum = 0;
            }

            maxSum = max(maxSum, currSum);
        }

        return maxSum;
    }
};
