class Solution {
public:
    int m, n;
    // vector<pair<int, int>> directions = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    // void bfs(int r, int c, vector<vector<char>> & board) {
    //     board[r][c] = '.';
    //     for (auto d : directions) {
    //         int nr = r + d.first;
    //         int nc = c + d.second;
    //         if (nr < 0 || nc < 0 || nr >= m || nc >= n)
    //             continue;
    //         if (board[nr][nc] == 'X') {
    //             bfs(nr, nc, board);
    //         }
    //     }
    // }
    int countBattleships(vector<vector<char>>& board) {
    m = board.size();
    n = board[0].size();
    int ans = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (board[i][j] == 'X') {
                if ((i == 0 || board[i - 1][j] == '.') &&
                    (j == 0 || board[i][j - 1]=='.'))
                    ans++;
            }
        }
    }
    return ans;
}
}
;