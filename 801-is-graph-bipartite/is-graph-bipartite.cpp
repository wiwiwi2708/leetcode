class Solution {
public:
    int m, n;

    bool bfs(int i, vector<char>& visited, vector<vector<int>>& graph) {
        visited[i] = 'a';
        queue<pair<int, char>> q;
        q.push({i, 'a'});
        while (!q.empty()) {
            auto ft = q.front();
            int node = ft.first;
            char c = ft.second;
            char opp = c == 'a' ? 'b' : 'a';
            q.pop();
            for (int each : graph[node]) {
                if (visited[each] != 0 ) {
                    if (visited[each]==c) return false;
                    if(visited[each]==opp) continue;
                }
                q.push({each, opp});
                visited[each] = opp;
            }
        }

        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        n = graph.size();
        vector<char> visited(n);

        for (int i = 0; i < n; i++) {
            if (visited[i] == 0) {
                bool b = bfs(i, visited, graph);
                if(b==false)
                    return b;
            }
        }

        return true;
    }
};