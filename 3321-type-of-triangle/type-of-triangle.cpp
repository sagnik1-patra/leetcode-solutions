class Solution {
public:
    string triangleType(vector<int>& nums) {
        int a = nums[0];
        int b = nums[1];
        int c = nums[2];

        // Check triangle inequality
        if (a + b <= c || a + c <= b || b + c <= a)
            return "none";

        // All three sides are equal
        if (a == b && b == c)
            return "equilateral";

        // Exactly two sides are equal
        if (a == b || b == c || a == c)
            return "isosceles";

        // All three sides are different
        return "scalene";
    }
};