class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source,
                   int destination) {
        vector<vector<int>> adjacency_list(n);
        for (auto each : edges) {
            adjacency_list[each[0]].push_back(each[1]);
            adjacency_list[each[1]].push_back(each[0]);
        }
        // for(int i = 0; i < adjacency_list.size(); i++){
        //     vector<int> e = adjacency_list[i];
        //     cout<<"i "<<i<<" ";
        //     for(int i: e) cout<<i<<" ";
        //     cout<<'\n';
        // }
        vector<int> visited(n, 0);
        queue<int> q;
        q.push(source);
        visited[source] = 1;
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            for (int i : adjacency_list[curr]) {
                if (visited[i])
                    continue;
                q.push(i);
                visited[i] = 1;
                if (i == destination)
                    return true;
            }
        }
        return source == destination;
    }
};