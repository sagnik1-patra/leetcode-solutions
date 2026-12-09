class Solution {
public:
    bool makeStringsEqual(string s, string target) {

        bool a = s.find('1') != string::npos;
        bool b = target.find('1') != string::npos;

        return a == b;
    }
};