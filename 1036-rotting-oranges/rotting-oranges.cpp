class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> visited(m, vector<int>(n, 0));

        int t_max = 0;
        queue<pair<pair<int, int>, int>> q;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 2) {
                    q.push({{i, j}, 0});
                    visited[i][j] = 1;
                }
            }
        }
        vector<pair<int, int>> dir = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
        while (!q.empty()) {
            auto ft = q.front();
            q.pop();
            int r = ft.first.first;
            int c = ft.first.second;
            int t = ft.second;
            t_max = max(t, t_max);
            for (auto d : dir) {
                int nr = r + d.first;
                int nc = c + d.second;
                if (nr < 0 || nc < 0 || nr >= m || nc >= n)
                    continue;
                if (visited[nr][nc] != 1 && grid[nr][nc] == 1) {
                    q.push({{nr, nc}, t + 1});
                    visited[nr][nc] = 1;
                }
            }
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 1 && visited[i][j] == 0)
                    return -1;
            }
        }
        return t_max;
    }
};