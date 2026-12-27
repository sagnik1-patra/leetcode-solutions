class Solution {
public:
    int minMovesToCaptureTheQueen(int a, int b, int c,
                                  int d, int e, int f) {

        // Check if rook and queen are in the same row
        if (a == e) {
            if (!(c == a && min(b, f) < d && d < max(b, f)))
                return 1;
        }

        // Check if rook and queen are in the same column
        if (b == f) {
            if (!(d == b && min(a, e) < c && c < max(a, e)))
                return 1;
        }

        // Check first diagonal of bishop and queen
        if (c - d == e - f) {
            if (!(a - b == c - d &&
                  min(c, e) < a && a < max(c, e)))
                return 1;
        }

        // Check second diagonal of bishop and queen
        if (c + d == e + f) {
            if (!(a + b == c + d &&
                  min(c, e) < a && a < max(c, e)))
                return 1;
        }

        return 2;
    }
};