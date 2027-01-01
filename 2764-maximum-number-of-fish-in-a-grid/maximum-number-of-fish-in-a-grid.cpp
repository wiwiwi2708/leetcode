class Solution {
public:
    int m, n;
    vector<pair<int, int>> neighbors = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    int bfs(int r, int c, vector<vector<int>>& grid) {
        int ans = grid[r][c];
        grid[r][c] = 0;
        queue<pair<int, int>> q;
        q.push({r, c});
        while (!q.empty()) {
            auto node = q.front();
            int pr = node.first;
            int pc = node.second;
            q.pop();

            for (auto p : neighbors) {
                int nr = pr + p.first;
                int nc = pc + p.second;
                if (nr < 0 || nc < 0 || nr >= m || nc >= n)
                    continue;
                if (grid[nr][nc]) {
                    ans += grid[nr][nc];
                    grid[nr][nc] = 0;
                    q.push({nr, nc});
                }
            }
        }
        return ans;
    }
    int findMaxFish(vector<vector<int>>& grid) {
        int ans = 0;
        m = grid.size();
        n = grid[0].size();

        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c]) {
                    ans = max(ans, bfs(r, c, grid));
                }
            }
        }

        return ans;
    }
};