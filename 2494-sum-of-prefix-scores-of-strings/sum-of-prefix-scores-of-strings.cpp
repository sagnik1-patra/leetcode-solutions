class Solution {
public:
    struct TrieNode {
        TrieNode* children[26] = {};
        int count = 0;
    };

    TrieNode* root = new TrieNode();

    void insert(string& word) {
        TrieNode* node = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (node->children[index] == nullptr) {
                node->children[index] = new TrieNode();
            }

            node = node->children[index];
            node->count++;
        }
    }

    int getScore(string& word) {
        TrieNode* node = root;
        int score = 0;

        for (char ch : word) {
            int index = ch - 'a';

            node = node->children[index];
            score += node->count;
        }

        return score;
    }

    vector<int> sumPrefixScores(vector<string>& words) {
        vector<int> ans;

        for (string& word : words) {
            insert(word);
        }

        for (string& word : words) {
            ans.push_back(getScore(word));
        }

        return ans;
    }
};