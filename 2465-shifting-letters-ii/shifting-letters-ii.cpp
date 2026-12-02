class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();
        vector<int> diff(n + 1, 0);

        for (auto &q : shifts) {
            int start = q[0];
            int end = q[1];
            int direction = q[2];

            int val = (direction == 1) ? 1 : -1;

            diff[start] += val;
            diff[end + 1] -= val;
        }

        int shift = 0;

        for (int i = 0; i < n; i++) {
            shift += diff[i];

            s[i] = 'a' + ((s[i] - 'a' + shift) % 26 + 26) % 26;
        }

        return s;
    }
};