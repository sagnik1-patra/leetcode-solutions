class Solution {
public:
    string sortVowels(string s) {
        string vowels = "AEIOUaeiou";
        int freq[128] = {0};

        // Count frequency of vowels
        for (char c : s) {
            if (vowels.find(c) != string::npos) {
                freq[c]++;
            }
        }

        int j = 0;

        // Replace vowels in ascending ASCII order
        for (char& c : s) {
            if (vowels.find(c) != string::npos) {

                while (j < 10 && freq[vowels[j]] == 0) {
                    j++;
                }

                c = vowels[j];
                freq[c]--;
            }
        }

        return s;
    }
};