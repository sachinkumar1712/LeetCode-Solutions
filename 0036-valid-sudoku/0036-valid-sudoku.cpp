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
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.') continue;
                char ch = board[i][j];
                board[i][j]='.';
                if(isSafe(board,i,j,ch)==false) return false;
                board[i][j]=ch;
            }
        }
        return true;
    }
};