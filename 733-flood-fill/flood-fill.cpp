class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int rows = image.size();
        int cols = image[0].size();
        int originalColor = image[sr][sc];
        if (originalColor == color) {
            return image;
        }
        const int directions[5] = {-1, 0, 1, 0, -1};
        auto dfs = [&](this auto&& dfs, int row, int col) -> void {
            image[row][col] = color;
            for (int k = 0; k < 4; ++k) {
                int nextRow = row + directions[k];
                int nextCol = col + directions[k + 1];
                if (nextRow >= 0 && nextRow < rows && 
                    nextCol >= 0 && nextCol < cols && 
                    image[nextRow][nextCol] == originalColor) {
                    dfs(nextRow, nextCol);
                }
            }
        };
        dfs(sr, sc);
        return image;
    }
};
