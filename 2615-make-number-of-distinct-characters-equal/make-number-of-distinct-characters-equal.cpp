class Solution {
public:
    bool isItPossible(string word1, string word2) {
        vector<int> f1(26, 0), f2(26, 0);

        for (char c : word1)
            f1[c - 'a']++;

        for (char c : word2)
            f2[c - 'a']++;

        for (int i = 0; i < 26; i++) {
            for (int j = 0; j < 26; j++) {

                if (f1[i] == 0 || f2[j] == 0)
                    continue;

                // Perform swap
                f1[i]--;
                f1[j]++;

                f2[j]--;
                f2[i]++;

                int d1 = 0, d2 = 0;

                // Count distinct characters
                for (int x = 0; x < 26; x++) {
                    if (f1[x] > 0)
                        d1++;

                    if (f2[x] > 0)
                        d2++;
                }

                if (d1 == d2)
                    return true;

                // Undo swap
                f1[i]++;
                f1[j]--;

                f2[j]++;
                f2[i]--;
            }
        }

        return false;
    }
};