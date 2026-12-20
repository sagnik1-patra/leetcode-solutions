class Solution {
public:
    vector<int> survivedRobotsHealths(
        vector<int>& positions,
        vector<int>& healths,
        string directions
    ) {
        int n = positions.size();

        vector<int> indices(n);
        iota(indices.begin(), indices.end(), 0);

        // Sort robots according to their positions
        sort(indices.begin(), indices.end(), [&](int a, int b) {
            return positions[a] < positions[b];
        });

        stack<int> st;

        for (int i : indices) {
            if (directions[i] == 'R') {
                st.push(i);
            } else {
                while (!st.empty() && healths[i] > 0) {
                    int j = st.top();

                    if (healths[j] < healths[i]) {
                        healths[j] = 0;
                        healths[i]--;
                        st.pop();
                    }
                    else if (healths[j] > healths[i]) {
                        healths[j]--;
                        healths[i] = 0;
                    }
                    else {
                        healths[j] = 0;
                        healths[i] = 0;
                        st.pop();
                    }
                }
            }
        }

        vector<int> result;

        // Return surviving robots in original input order
        for (int h : healths) {
            if (h > 0) {
                result.push_back(h);
            }
        }

        return result;
    }
};