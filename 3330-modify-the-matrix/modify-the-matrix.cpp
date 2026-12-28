class Solution {
public:
    vector<vector<int>> modifiedMatrix(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> answer = matrix;

        for (int j = 0; j < n; j++) {

            int maxVal = INT_MIN;

            // Find maximum element in the current column
            for (int i = 0; i < m; i++) {
                maxVal = max(maxVal, matrix[i][j]);
            }

            // Replace all -1 values in the current column
            for (int i = 0; i < m; i++) {
                if (answer[i][j] == -1) {
                    answer[i][j] = maxVal;
                }
            }
        }

        return answer;
    }
};