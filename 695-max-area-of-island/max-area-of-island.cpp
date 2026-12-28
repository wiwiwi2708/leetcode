class Solution {
public:
    int m, n;
    void bfs(int r, int c, int& area, vector<vector<int>>& grid) {
        area++;
        grid[r][c] = 0;
        if (r + 1 < m && grid[r + 1][c] == 1)
            bfs(r + 1, c, area, grid);
        if (c + 1 < n && grid[r][c + 1] == 1)
            bfs(r, c + 1, area, grid);
        if (r - 1 >= 0 && grid[r - 1][c] == 1)
            bfs(r - 1, c, area, grid);
        if (c - 1 >= 0 && grid[r][c - 1] == 1)
            bfs(r, c - 1, area, grid);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        int max_area = 0;

        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c] == 1) {
                    int area = 0;
                    bfs(r, c, area, grid);
                    max_area = max(max_area, area);
                }
            }
        }

        return max_area;
    }
};