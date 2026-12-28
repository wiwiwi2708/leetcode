class Solution {
public:
    int m, n;
    vector<pair<int, int>> dir = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    void dfs(int r, int c, int og_c, int new_c, vector<vector<int>>& image) {
        image[r][c] = new_c;
        for (auto d : dir) {
            int nr = r + d.first;
            int nc = c + d.second;
            if (nr < 0 || nc < 0 || nr >= m || nc >= n)
                continue;
            if (image[nr][nc] == og_c) {
                dfs(nr, nc, og_c, new_c, image);
            }
        }
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,
                                  int color) {
        m = image.size();
        n = image[0].size();
        if (image[sr][sc] == color)
            return image;
        dfs(sr, sc, image[sr][sc], color, image);
        return image;
    }
};