class Solution {
public:
    string minimizeStringValue(string s) {

        vector<int> freq(26, 0);
        int count = 0;

        // Count existing characters and question marks
        for (char c : s) {
            if (c == '?') {
                count++;
            } else {
                freq[c - 'a']++;
            }
        }

        // Min heap: {frequency, character index}
        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > pq;

        for (int i = 0; i < 26; i++) {
            pq.push({freq[i], i});
        }

        vector<char> replacements;

        // Select characters with minimum frequency
        while (count > 0) {

            auto [frequency, index] = pq.top();
            pq.pop();

            replacements.push_back('a' + index);

            pq.push({frequency + 1, index});

            count--;
        }

        // Ensure lexicographically smallest result
        sort(replacements.begin(), replacements.end());

        int j = 0;

        for (char& c : s) {
            if (c == '?') {
                c = replacements[j++];
            }
        }

        return s;
    }
};