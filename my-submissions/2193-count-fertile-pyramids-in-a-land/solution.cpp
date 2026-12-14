class Solution {
public:
    int countInvertedPyramids(vector<vector<int>> grid, int rows, int cols) {
        int result = 0;
        for(int i = 1; i < rows; i++) {
            for(int j = 1; j < cols - 1; j++) {
                if(grid[i][j] != 0 && grid[i - 1][j] != 0) {
                    grid[i][j] = min(grid[i - 1][j - 1], grid[i - 1][j + 1]) + 1;
                    result += (grid[i][j] - 1);
                }
            }
        }
        return result;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int result = countInvertedPyramids(grid, rows, cols);

        reverse(grid.begin(), grid.end());

        result += countInvertedPyramids(grid, rows, cols);
        return result;
    }
};
