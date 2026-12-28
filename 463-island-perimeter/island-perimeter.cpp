class Solution {
public:
    int m, n;
    vector<pair<int, int>> dir = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    void bfs(int r, int c, int& peri, vector<vector<int>>& grid,
             vector<vector<int>>& visitied) {
        visitied[r][c] = 1;
        for (auto d : dir) {
            int nr = r + d.first;
            int nc = c + d.second;
            if (nr < 0 || nc < 0 || nr >= m || nc >= n) {
                peri++;
                continue;
            }
            if (grid[nr][nc] == 0) {
                peri++;
                continue;
            }
            if (!visitied[nr][nc]) {
                bfs(nr, nc, peri, grid, visitied);
            }
        }
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        vector<vector<int>> visitied(m, vector<int>(n, 0));
        int peri = 0;
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c] && visitied[r][c] == 0) {
                    bfs(r, c, peri, grid, visitied);
                }
            }
        }

        return peri;
    }
};