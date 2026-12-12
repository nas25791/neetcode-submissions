class Solution {
    
public:
    int countComponents(int n, vector<vector<int>>& edges) {    
        vector<vector<int>> adj(n);
        vector<bool> visit(n, false);

        for (const auto& edge : edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        int output = 0;
        for(int node=0; node<n; node++) {
            if(!visit[node]){
                dfs(adj, visit, node);
                output++;
            }
        }

        return output;
    }

    void dfs(const vector<vector<int>>& adj, vector<bool>&visit, int node) {
        visit[node]=true;
        for (auto &nei : adj[node]){
            if (!visit[nei]){
                dfs(adj, visit, nei);
            }
        }
    }
};

/*
[0, 1]
[1, 0]
[1, 2]
[2, 1]

[3, 4]
[4, 3]
*/

