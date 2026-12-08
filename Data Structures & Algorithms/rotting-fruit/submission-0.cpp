class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int ROWS, COLS;
        vector<vector<int>> directions = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

        ROWS = grid.size();
        COLS = grid[0].size();

        queue<pair<int,int>> q;

        int fresh = 0;

        for (int i=0; i<ROWS; i++ ) {
            for (int j=0; j<COLS; j++) {
                if (grid[i][j] == 2){
                    q.push({i,j});
                }

                if (grid[i][j] == 1){
                    fresh++;
                }
            }
        }

        int steps = 0;

        while(!q.empty() && fresh > 0) {
            int length = q.size();
            for (int i = 0; i < length; i++){
                int r = q.front().first;
                int c = q.front().second;
                q.pop();

                for (auto &dir : directions) {
                    int nr = r + dir[0];
                    int nc = c + dir[1];

                    if (nr >=0 && nr < ROWS && nc >=0 && nc < COLS && grid[nr][nc] == 1) {
                        q.push({nr,nc});
                        grid[nr][nc] = 2;
                        fresh--;
                    }
                }
            }
            steps++; 
        }

        return fresh == 0 ? steps:-1;
    }
};
