class Solution {
public:
    int direction[4][2] = {{1,0}, {-1,0}, {0,1}, {0,-1}};
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int MaxArea = INT_MIN, currArea;
        int COL = grid.size(), ROW = grid[0].size();

        for(int i=0; i<COL; i++){
            for(int j=0; j<ROW; j++){
                currArea = 0;
                if(grid[i][j]==1){
                    dfs(grid, i, j, currArea);
                }
                // update the MaxArea
                // cout << currArea << endl;
                MaxArea = max(MaxArea, currArea);
            }
        }

        return MaxArea;
    }

    void dfs(vector<vector<int>>& grid, int r, int c, int& currArea){
        // Edge case, not valid step 
        if( r<0 || c<0 || r>=grid.size() || c>=grid[0].size() || grid[r][c]==0) return;
        
        // valid step, found 1, area+=1
        grid[r][c] = 0;
        currArea++;

        for(int i=0; i<4; i++){
            dfs(grid, r + direction[i][0], c + direction[i][1], currArea);
        }
    }

};
