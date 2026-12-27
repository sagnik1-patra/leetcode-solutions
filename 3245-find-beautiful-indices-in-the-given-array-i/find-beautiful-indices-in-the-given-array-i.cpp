class Solution {
public:
    vector<int> beautifulIndices(string s, string a,
                                 string b, int k) {

        int n = s.size();
        int lenA = a.size();
        int lenB = b.size();

        vector<int> A, B, ans;

        // Find all occurrences of string a
        for (int i = 0; i + lenA <= n; i++) {
            if (s.substr(i, lenA) == a) {
                A.push_back(i);
            }
        }

        // Find all occurrences of string b
        for (int i = 0; i + lenB <= n; i++) {
            if (s.substr(i, lenB) == b) {
                B.push_back(i);
            }
        }

        int j = 0;

        // Find beautiful indices using two pointers
        for (int i : A) {

            while (j < B.size() && B[j] < i - k) {
                j++;
            }

            if (j < B.size() && B[j] <= i + k) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};