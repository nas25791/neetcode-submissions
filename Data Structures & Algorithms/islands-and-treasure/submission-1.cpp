class Solution {
public:
    int ROWS, COLS;    
    int INF = INT_MAX;

    void islandsAndTreasure(vector<vector<int>>& grid) {
        ROWS = grid.size();
        COLS = grid[0].size();

        queue<pair<int, int>> q;

        for (int i = 0; i < ROWS; i++){
            for (int j = 0; j < COLS; j++){
                if (grid[i][j] == 0) {
                    q.push({i,j});
                }
            }
        }

        vector<vector<int>> dirs = {{1,0},{-1,0},{0,1},{0,-1}};

        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for (auto &dir : dirs) {
                int r = row + dir[0];
                int c = col + dir[1];

                if (r < 0 || r >= ROWS || c < 0 || c >= COLS || grid[r][c] != INT_MAX ) {
                    continue;
                }

                grid[r][c] = grid[row][col] +1;
                q.push({r,c});
            }
        } 
    }
};
