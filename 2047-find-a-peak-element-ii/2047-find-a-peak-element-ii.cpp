class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();

        int left = 0;
        int right = n - 1;

        while (left <= right) {

            int midCol =left + (right - left) / 2;

            int maxRow = 0;

            for (int row = 1; row < m; row++) {
                if (mat[row][midCol] >mat[maxRow][midCol]) {
                maxRow = row;
                }
            }

            int current =mat[maxRow][midCol];

            int leftValue =(midCol == 0)? INT_MIN: mat[maxRow][midCol - 1];

            int rightValue =(midCol == n - 1)? INT_MIN: mat[maxRow][midCol + 1];

            if (leftValue > current) {

                right = midCol - 1;

            }
            else if (rightValue > current) {

                left = midCol + 1;

            }
            else {

                return {maxRow, midCol};
            }
        }

        return {-1, -1};
    }
};