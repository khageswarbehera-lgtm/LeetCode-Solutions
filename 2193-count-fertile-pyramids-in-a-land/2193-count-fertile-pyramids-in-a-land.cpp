class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        long long ans = 0;

        vector<vector<int>> down(m, vector<int>(n, 0));

        // Normal pyramids
        for (int j = 0; j < n; j++) {
            down[m - 1][j] = grid[m - 1][j];
        }

        for (int i = m - 2; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) continue;

                down[i][j] = 1;

                if (j > 0 && j < n - 1) {
                    down[i][j] += min({
                        down[i + 1][j - 1],
                        down[i + 1][j],
                        down[i + 1][j + 1]
                    });
                }

                ans += down[i][j] - 1;
            }
        }

        vector<vector<int>> up(m, vector<int>(n, 0));

        // Inverse pyramids
        for (int j = 0; j < n; j++) {
            up[0][j] = grid[0][j];
        }

        for (int i = 1; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) continue;

                up[i][j] = 1;

                if (j > 0 && j < n - 1) {
                    up[i][j] += min({
                        up[i - 1][j - 1],
                        up[i - 1][j],
                        up[i - 1][j + 1]
                    });
                }

                ans += up[i][j] - 1;
            }
        }

        return (int)ans;
    }
};