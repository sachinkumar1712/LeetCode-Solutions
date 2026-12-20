class Solution {
public:
    void bfs(int i,int j,vector<vector<char>>& grid, vector<vector<bool>>&vis){
        int m = grid.size();
        int n = grid[0].size();
        vis[i][j]=true;
        queue<pair<int,int>>q;
        q.push({i,j});
        while(q.size()>0){
            auto front = q.front();
            q.pop();
            int row = front.first;
            int col = front.second;
            //top-> row-1,col
            if(row>0){
               if(grid[row-1][col]=='1'&&vis[row-1][col]==false){
                 q.push({row-1,col});
                 vis[row-1][col]=true;
               }
            }

             //right-> row,col+1
            if(col<n-1){
               if(grid[row][col+1]=='1'&&vis[row][col+1]==false){
                 q.push({row,col+1});
                 vis[row][col+1]=true;
               }
            }

             //left-> row,col-1
            if(col>0){
               if(grid[row][col-1]=='1'&&vis[row][col-1]==false){
                 q.push({row,col-1});
                 vis[row][col-1]=true;
               }
            }

             //bottom-> row+1,col
            if(row<m-1){
               if(grid[row+1][col]=='1' && vis[row+1][col]==false){
                 q.push({row+1,col});
                 vis[row+1][col]=true;
               }
            }
        }

    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        int count = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]=='1' && vis[i][j]==false){
                    bfs(i,j,grid,vis);
                    count++;
                }
            }
        }
        return count;
    }
};