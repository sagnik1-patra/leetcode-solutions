class Solution {
public:
    string robotWithString(string s) {
        vector<int> freq(26, 0);

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        string t = "";
        string ans = "";

        int smallest = 0;

        for (char ch : s) {

            // Push character onto the stack
            t.push_back(ch);
            freq[ch - 'a']--;

            // Find smallest remaining character
            while (smallest < 26 && freq[smallest] == 0) {
                smallest++;
            }

            // Write characters whenever possible
            while (!t.empty() &&
                   t.back() - 'a' <= smallest) {

                ans.push_back(t.back());
                t.pop_back();
            }
        }

        return ans;
    }
};