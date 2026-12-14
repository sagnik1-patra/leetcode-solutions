class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int maxi = -1;
        int index = 0;

        for (int i = 0; i < mat.size(); i++) {
            int count = 0;

            for (int j = 0; j < mat[i].size(); j++) {
                count += mat[i][j];
            }

            if (count > maxi) {
                maxi = count;
                index = i;
            }
        }

        return {index, maxi};
    }
};