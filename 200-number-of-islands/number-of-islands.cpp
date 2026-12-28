class Solution {
public:
    int m, n;
    void bfs(int r, int c, vector<vector<char>>& grid) {
        grid[r][c] = '0';
        if (r + 1 < m && grid[r + 1][c] == '1')
            bfs(r + 1, c, grid);
        if (c + 1 < n && grid[r][c + 1] == '1')
            bfs(r, c + 1, grid);
        if (r - 1 >= 0 && grid[r - 1][c] == '1')
            bfs(r - 1, c, grid);
        if (c - 1 >= 0 && grid[r][c - 1] == '1')
            bfs(r, c - 1, grid);
    }
    int numIslands(vector<vector<char>>& grid) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        m = grid.size();
        n = grid[0].size();
        int ans = 0;

        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c] == '1') {
                    ans++;
                    bfs(r, c, grid);
                }
            }
        }

        return ans;
    }
};