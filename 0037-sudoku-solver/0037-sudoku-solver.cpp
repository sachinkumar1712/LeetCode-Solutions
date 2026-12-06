class Solution {
public:
    bool isSafe(vector<vector<char>>& board,int row,int col,char ch){
         //chech row 
         for(int j=0;j<9;j++){
            if(board[row][j]==ch) return false;
         }

         //chech col 
         for(int i=0;i<9;i++){
            if(board[i][col]==ch) return false;
         }

         //check 3*3 grid
         int sRow = row/3*3;
         int sCol = col/3*3;
         for(int i=sRow;i<sRow+3;i++){
            for(int j=sCol;j<sCol+3;j++){
                if(board[i][j]==ch) return false;
            }
         }
         return true;
   }
    void solve(vector<vector<char>>& board,int row,int col,vector<vector<char>>&grid){
        if(row==9){ 
            for(int i=0;i<9;i++){
                for(int j=0;j<9;j++){
                    grid[i][j]=board[i][j];
                }
            }
            return;
        }
        else if(board[row][col]!='.'){//call
           if(col!=8)solve(board,row,col+1,grid);
           else solve(board,row+1,0,grid);
        }
        else{//board[row][col]=='.'
            for(char ch = '1';ch<='9';ch++){
               if(isSafe(board,row,col,ch)){
                board[row][col]=ch;
                if(col!=8) solve(board,row,col+1,grid);
                else solve(board,row+1,0,grid);
                board[row][col]='.';//backtracking
               }
            }
           
        }
    }
    void solveSudoku(vector<vector<char>>& board) {
        vector<vector<char>>grid(9,vector<char>(9));
        solve(board,0,0,grid);
         for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                board[i][j] = grid[i][j];
            }
         }
    }
};