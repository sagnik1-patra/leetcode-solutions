class Solution {
public:
    vector<string> splitWordsBySeparator(vector<string>& words, 
                                         char separator) {
        vector<string> ans;

        for (const string& word : words) {
            string temp = "";

            for (char c : word) {
                if (c == separator) {
                    if (!temp.empty()) {
                        ans.push_back(temp);
                        temp.clear();
                    }
                }
                else {
                    temp += c;
                }
            }

            // Add the remaining substring
            if (!temp.empty()) {
                ans.push_back(temp);
            }
        }

        return ans;
    }
};