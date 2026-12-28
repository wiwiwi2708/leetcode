class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        unordered_map<int, vector<int>> mat;
        
        int n = isConnected.size();
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(isConnected[i][j]){
                    mat[i].push_back(j);
                    mat[j].push_back(i);
                }
            }
        }

        vector<int> visited(n, 0);
        int res = 0;
        for(int i=0; i<n; i++){
            if(visited[i]==1) continue;
            res++;
            queue<int> q;
            q.push(i);
            visited[i] = 1;

            while(!q.empty()){
                int ft = q.front();
                q.pop();

                for(auto each: mat[ft]){
                    if(visited[each]==1) continue;
                    visited[each] = 1;
                    q.push(each);
                }
            }
        }
        
        return res;
    }
};