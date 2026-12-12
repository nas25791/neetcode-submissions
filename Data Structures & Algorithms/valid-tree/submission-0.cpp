class Solution {
    unordered_map<int, vector<int>> map;
    unordered_set<int> visit;
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if (n <= 0 || static_cast<int>(edges.size()) != n - 1) {
            return false;
        }

        map.clear();
        visit.clear();

        // Bi-directional graph
        for (const auto& edge : edges) {
            map[edge[0]].push_back(edge[1]);
            map[edge[1]].push_back(edge[0]);
        }

        if (!dfs(0, -1)) {
            return false;
        }

        return static_cast<int>(visit.size()) == n;
    }

private:
    bool dfs(int node, int parent) {
        if (visit.count(node)) {
            return false;
        }

        visit.insert(node);
        for (int neighbour : map[node]) {
            if (neighbour == parent) {
                continue; // Back edge to parent in bi-directional graph
            }

            if (!dfs(neighbour, node)) {
                return false;
            }
        }

        return true;
    }
};
