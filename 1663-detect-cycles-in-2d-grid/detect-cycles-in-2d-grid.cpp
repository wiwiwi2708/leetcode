class Solution {
public:
    int m, n;
    vector<pair<int, int>> neighbors = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    bool bfs(int src_val, int src_r, int src_c, vector<vector<int>>& visited,
             vector<vector<char>>& grid) {
        visited[src_r][src_c] = 1;
        queue<pair<pair<int, int>, pair<int, int>>> q;
        q.push({{src_r, src_c}, {-1, -1}});
        while (!q.empty()) {
            auto nodes = q.front();
            q.pop();
            auto node = nodes.first;
            int r = node.first, c = node.second;
            auto parent = nodes.second;
            for (auto d : neighbors) {
                int nr = r + d.first;
                int nc = c + d.second;
                if (nr != parent.first || nc != parent.second){
                    if (nr < 0 || nc < 0 || nr >= m || nc >= n)
                        continue;
                if (grid[nr][nc] == grid[r][c]) {
                    if (visited[nr][nc] != 1) {
                        visited[nr][nc] = 1;
                        q.push({{nr, nc}, {r, c}});
                    } else {
                        return true;
                    }
                }
            }
        }
    }

    return false;
} bool containsCycle(vector<vector<char>>& grid) {
    m = grid.size();
    n = grid[0].size();

    vector<vector<int>> visited(m, vector<int>(n, 0));

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (visited[i][j] != 1) {
                // cout << " i j " << i << " " << j << '\n';
                bool found = bfs(grid[i][j], i, j, visited, grid);
                // cout << "found " << found << '\n';
                // cout << "visited" << '\n';
                // for (auto each : visited) {
                //     for (int k : each) {
                //         cout << k << " ";
                //     }
                //     cout << '\n';
                // }
                if (found)
                    return found;
            }
        }
    }

    return false;
}
}
;