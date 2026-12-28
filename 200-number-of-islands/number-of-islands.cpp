class Solution {
public:
    int n, m;
    vector<pair<int, int>> directions = {{0, 1}, {1, 0}, {-1, 0}, {0, -1}};
    vector<vector<int>> visited;

    void bfs(int row, int col, vector<vector<char>>& grid){
        visited[row][col] = 1;

        for(auto dir: directions){
            int nrow = row + dir.first;
            int ncol = col + dir.second;

            if(nrow<0 || ncol<0 || nrow>=n || ncol>=m) continue;
            if(visited[nrow][ncol]==1 || grid[nrow][ncol]=='0') continue;

            bfs(nrow, ncol, grid);
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        n = grid.size();
        m = grid[0].size();
        visited.assign(n, vector<int>(m, 0));
        int res = 0;

        for(int row = 0; row<n; row++){
            for(int col=0; col<m; col++){
                if(grid[row][col]=='1' && visited[row][col]==0){
                    res++;
                    bfs(row, col, grid);
                }
            }
        }

        return res;
    }
};