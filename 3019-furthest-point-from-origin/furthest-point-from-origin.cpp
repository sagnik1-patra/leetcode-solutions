class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int left = 0, right = 0, empty = 0;

        for (char ch : moves) {
            if (ch == 'L')
                left++;
            else if (ch == 'R')
                right++;
            else
                empty++;
        }

        return abs(left - right) + empty;
    }
};