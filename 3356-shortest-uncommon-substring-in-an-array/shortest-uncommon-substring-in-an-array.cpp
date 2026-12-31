class Solution {
public:
    vector<string> shortestSubstrings(vector<string>& arr) {

        unordered_map<string, int> freq;

        // Count substrings across different strings
        for (string& s : arr) {
            unordered_set<string> seen;

            for (int i = 0; i < s.size(); i++) {
                for (int len = 1; i + len <= s.size(); len++) {
                    seen.insert(s.substr(i, len));
                }
            }

            for (const string& sub : seen) {
                freq[sub]++;
            }
        }

        vector<string> answer;

        // Find the shortest uncommon substring
        for (string& s : arr) {
            string best = "";

            for (int len = 1; len <= s.size(); len++) {
                for (int i = 0; i + len <= s.size(); i++) {

                    string sub = s.substr(i, len);

                    if (freq[sub] == 1) {
                        if (best.empty() || sub < best) {
                            best = sub;
                        }
                    }
                }

                // Stop once the shortest length is found
                if (!best.empty()) {
                    break;
                }
            }

            answer.push_back(best);
        }

        return answer;
    }
};