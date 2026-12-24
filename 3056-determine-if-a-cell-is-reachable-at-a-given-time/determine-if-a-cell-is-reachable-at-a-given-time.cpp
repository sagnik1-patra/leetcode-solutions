class Solution {
public:
    bool isReachableAtTime(int sx, int sy, int fx, int fy, int t) {
        int dx = abs(fx - sx);
        int dy = abs(fy - sy);

        // Special case: starting and ending cells are the same
        if (dx == 0 && dy == 0 && t == 1)
            return false;

        return max(dx, dy) <= t;
    }
};