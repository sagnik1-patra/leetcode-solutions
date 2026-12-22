class Solution {
public:
    string finalString(string s) {
        deque<char> dq;
        bool reversed = false;

        for (char c : s) {
            if (c == 'i') {
                reversed = !reversed;
            }
            else {
                if (reversed)
                    dq.push_front(c);
                else
                    dq.push_back(c);
            }
        }

        string ans(dq.begin(), dq.end());

        if (reversed)
            reverse(ans.begin(), ans.end());

        return ans;
    }
};