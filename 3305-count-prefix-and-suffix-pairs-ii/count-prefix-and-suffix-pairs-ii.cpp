class Solution {
public:
    struct Node {
        unordered_map<int, int> children;
        int count = 0;
    };

    long long countPrefixSuffixPairs(vector<string>& words) {

        vector<Node> trie(1);
        long long ans = 0;

        for (const string& word : words) {

            int n = word.size();
            int curr = 0;

            for (int i = 0; i < n; i++) {

                int first = word[i] - 'a';
                int last = word[n - 1 - i] - 'a';

                int key = first * 26 + last;

                if (!trie[curr].children.count(key)) {
                    int next = trie.size();
                    trie[curr].children[key] = next;
                    trie.emplace_back();
                }

                curr = trie[curr].children[key];

                ans += trie[curr].count;
            }

            trie[curr].count++;
        }

        return ans;
    }
};