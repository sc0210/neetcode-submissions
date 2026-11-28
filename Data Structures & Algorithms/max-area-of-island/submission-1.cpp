class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxArea = 0, curArea;
        for(int i =0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++){
                if(grid[i][j]==1){
                    grid[i][j] = 0;
                    curArea = 1+bfs(grid,i,j);
                    maxArea = max(maxArea, curArea);
                }
            }
        }
        return maxArea;
    }

    vector<pair<int,int>> dirs = {{0,1}, {0,-1}, {1,0}, {-1,0}};

    int bfs(vector<vector<int>>& grid, int y, int x){
        int curArea = 0;
        queue<pair<int,int>> q;
        q.push({y,x});

        while(!q.empty()){
            auto pos = q.front();
            q.pop();

            for(auto dir : dirs){
                int dirY = pos.first + dir.first;
                int dirX = pos.second + dir.second;
                if(dirY>=0 && dirY<grid.size() && 
                    dirX>=0 && dirX<grid[0].size() && 
                    grid[dirY][dirX]==1)
                    {
                        q.push({dirY,dirX});
                        grid[dirY][dirX] = 0;
                        curArea++;
                    }
            }  
        }
        return curArea;
    }
};
