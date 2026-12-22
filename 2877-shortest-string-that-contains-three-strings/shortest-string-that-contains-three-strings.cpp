class Solution {
public:
    string mergeStrings(string a, string b) {
        // Check if one string already contains the other
        if (a.find(b) != string::npos)
            return a;

        if (b.find(a) != string::npos)
            return b;

        int len = min(a.size(), b.size());

        // Find maximum suffix-prefix overlap
        for (int i = len; i >= 1; i--) {
            if (a.substr(a.size() - i) == b.substr(0, i)) {
                return a + b.substr(i);
            }
        }

        return a + b;
    }

    string minimumString(string a, string b, string c) {
        vector<string> arr = {a, b, c};
        sort(arr.begin(), arr.end());

        string ans = a + b + c;

        // Check all possible permutations
        do {
            string temp = mergeStrings(arr[0], arr[1]);
            temp = mergeStrings(temp, arr[2]);

            if (temp.size() < ans.size() ||
                (temp.size() == ans.size() && temp < ans)) {
                ans = temp;
            }

        } while (next_permutation(arr.begin(), arr.end()));

        return ans;
    }
};