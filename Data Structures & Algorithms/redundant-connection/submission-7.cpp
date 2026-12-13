class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        
        int n = edges.size();
        vector<vector<int>> adj(n+1);
        

        for (const auto& edge : edges) {
            int u = edge[0], v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
            vector<bool> visit(n+1, false);

            if (dfs(u, -1, adj, visit)) {
                return {u, v};
            }
        } 

        return {};
    }

    bool dfs(int node, int parent, vector<vector<int>> &adj, vector<bool>& visit){

        if (visit[node]) return true; //cycle exits
        
        visit[node]= true;
        for (auto &neigh :adj[node]) {
            if (neigh == parent) continue; // bidirection graph
            if (dfs(neigh, node, adj, visit)) return true;
        }
        return false;
    }
};
