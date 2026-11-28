class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int cnt=0;
        int ROW = grid.size(), COL = grid[0].size();
        for(int i=0; i<ROW; i++){
            for(int j=0; j<COL; j++){
                if(grid[i][j]=='1'){
                    cnt++;
                    bfs(grid,i,j);
                }
            }
        }
        return cnt;
    }
private:
    vector<pair<int,int>> dirs = {{0,1},{0,-1},{1,0},{-1,0}};

    void bfs(vector<vector<char>>& grid, int i, int j){
        // mark as visited
        grid[i][j]='0';

        queue<pair<int,int>> q;
        q.push({i,j});
        while(!q.empty()){
            auto [posX, posY] = q.front();
            q.pop();

            for(auto& dir : dirs){
                int NextX = posX + dir.first;
                int NextY = posY + dir.second;

                if(NextX>=0 && NextX<grid.size() && \
                    NextY>=0 && NextY<grid[0].size() && \
                    grid[NextX][NextY]=='1'){
                    grid[NextX][NextY] = '0';
                    q.push({NextX, NextY});
                }
            }
        }
    }
};
