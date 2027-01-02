class Solution {
public:
    int m, n;
    int dirs[5] = {0, 1, 0, -1, 0};

    bool bfs(int sr, int sc, vector<vector<bool>>& vis, vector<vector<char>>& grid) {
        queue<pair<int, int>> q;
        q.push({sr, sc});

        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();

            if (vis[r][c]) return true;
            vis[r][c] = true;

            for (int k = 0; k < 4; k++) {
                int nr = r + dirs[k];
                int nc = c + dirs[k + 1];

                if (nr >= 0 && nc >= 0 && nr < m && nc < n && 
                    !vis[nr][nc] && grid[nr][nc] == grid[r][c]) {
                    q.push({nr, nc});
                }
            }
        }
        return false;
    }

    bool containsCycle(vector<vector<char>>& grid) {
        m = grid.size();
        n = grid[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (!vis[i][j] && bfs(i, j, vis, grid)) {
                    return true;
                }
            }
        }
        return false;
    }
};
