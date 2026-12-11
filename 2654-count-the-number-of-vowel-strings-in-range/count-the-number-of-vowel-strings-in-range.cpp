
class Solution {
public:
    int vowelStrings(vector<string>& words, int left, int right) {

        int count = 0;

        string vowels = "aeiou";

        for (int i = left; i <= right; i++) {

            char first = words[i].front();
            char last = words[i].back();

            if (vowels.find(first) != string::npos &&
                vowels.find(last) != string::npos) {

                count++;
            }
        }

        return count;
    }
};
