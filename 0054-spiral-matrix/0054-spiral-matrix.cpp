class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> res;
        if (matrix.empty()) return res;

        int rowBegin = 0;
        int rowEnd = matrix.size() - 1;
        int colBegin = 0;
        int colEnd = matrix[0].size() - 1;

        while (rowBegin <= rowEnd && colBegin <= colEnd) {
            // traverse  right
            for (int j = colBegin; j <= colEnd; j++) {
                res.push_back(matrix[rowBegin][j]);
            }
            rowBegin++;

            // traverse down
            for (int j = rowBegin; j <= rowEnd; j++) {
                res.push_back(matrix[j][colEnd]);
            }
            colEnd--;

            // traverse left
            if (rowBegin <= rowEnd) {
                for (int j = colEnd; j >= colBegin; j--) {
                    res.push_back(matrix[rowEnd][j]);
                }
            }
            rowEnd--;

            // traverse up
            if (colBegin <= colEnd) {
                for (int j = rowEnd; j >= rowBegin; j--) {
                    res.push_back(matrix[j][colBegin]);
                }
            }
            colBegin++;
        }

        return res;
    }
};