class Solution {
public:
    int reverseNumber(int num) {
        int rev = 0;

        while (num > 0) {
            rev = rev * 10 + num % 10;
            num /= 10;
        }

        return rev;
    }

    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int> st;

        for (int num : nums) {
            st.insert(num);
            st.insert(reverseNumber(num));
        }

        return st.size();
    }
};