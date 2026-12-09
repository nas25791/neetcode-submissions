class Solution {

    vector<pair<int,int>> directions = {{1,0},{-1,0},{0,1},{0,-1}};
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int ROWS = heights.size();
        int COLS = heights[0].size();

        vector<vector<bool>> pacif(ROWS, vector<bool>(COLS, false));
        vector<vector<bool>> atlat(ROWS, vector<bool>(COLS, false));

        queue<pair<int,int>> q_pac, q_atl;

        for (int c = 0; c < COLS; ++c){
            //dfs(0, c, pacif, heights);
            //dfs(ROWS-1, c, atlat, heights);
            q_pac.push({0,c});
            q_atl.push({ROWS-1,c});
        }

        for (int r = 0; r < ROWS; ++r){
            //dfs(r, 0, pacif, heights);
            //dfs(r, COLS-1, atlat, heights);
            q_pac.push({r, 0});
            q_atl.push({r, COLS-1});
        }

        bfs(q_pac, pacif, heights);
        bfs(q_atl, atlat, heights);

        vector<vector<int>> res;
        for (int r = 0; r < ROWS; ++r) {
            for (int c = 0; c < COLS; ++c) {
                if (pacif[r][c] && atlat[r][c]) {
                    res.push_back({r, c});
                }
            }
        }
        return res;    
    }

    void bfs(queue<pair<int,int>> &q , vector<vector<bool>> &ocean, vector<vector<int>> &heights){
        
        while(!q.empty()){
            int r = q.front().first; int c = q.front().second;
            q.pop();
            ocean[r][c] = true;
            for (auto [dr,dc]: directions) {
                int nr = r + dr;
                int nc = c + dc;
                if ( nr>=0 && nr<heights.size() && nc>=0 && nc<heights[0].size() && !ocean[nr][nc]         &&                    heights[nr][nc] >= heights[r][c]) {

                    q.push({nr,nc});

                }
            }
        }
    }
};
