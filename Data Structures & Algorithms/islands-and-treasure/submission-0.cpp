#define INF 2147483647

class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>> q;

        // int cnt=0;
        for(int i = 0 ;i < m; i++){
            for(int j = 0; j <n ;j++){
                if(grid[i][j] == 0){
                    q.push({i,j});
                }
            }
        }

        vector<pair<int,int>> directions = {{0,1},{0,-1},{1,0},{-1,0}};

        while(!q.empty()){
            auto [r, c] = q.front(); q.pop();
            // four directions traverse, BFS
            for(auto val : directions){
                int row = r + val.first;
                int col = c + val.second;
                // check if current spot is valid (grid size, value)
                if(row >= 0 && row < m && col >= 0 && col < n && grid[row][col]==INF){
                    // Get the minimal value for the cnt
                    grid[row][col] = grid[r][c]+1;
                    // cnt = grid[col][row] = min(original, cnt+1);
                    // add the neighbor point in queue
                    q.push({row, col});
                }
            }
        }

    }
};
