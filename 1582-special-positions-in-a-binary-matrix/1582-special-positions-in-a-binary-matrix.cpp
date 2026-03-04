class Solution {
public:
    int numSpecial(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int counter = 0;

        for (int i = 0; i < m; i++) {
            int rowCount = 0;
            int colCount = 0;
            int col = -1;

            for (int j = 0; j < n; j++) {
                if (mat[i][j] == 1) {
                    rowCount++;
                    col = j;
                }
            }

            if (rowCount == 1) {
                for (int k = 0; k < m; k++) {
                    if (mat[k][col] == 1) {
                        colCount++;
                    }
                }
            }

            if (rowCount == 1 && colCount == 1) {
                counter++;
            }
        }
        return counter;
    }
};