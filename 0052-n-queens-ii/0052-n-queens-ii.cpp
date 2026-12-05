class Solution {
public:
    void nqueen(vector<vector<char>>&board,int row,vector<vector<string>>&ans){
        int n = board.size();
        if(row==n){
        vector<string> temp;
        for(int i=0;i<n;i++){
            string str;
            for(int j=0;j<n;j++){
                str+=board[i][j];
            }
            temp.push_back(str);
        }
        ans.push_back(temp);
        return;
        }
        for(int j=0;j<n;j++){
            if(isSafe(board,row,j)){
                board[row][j]='Q';
                nqueen(board,row+1,ans);//recursion
                board[row][j]='.';//backTracking
            }
        }
    }
    bool isSafe(vector<vector<char>>&board,int row,int col){
        int n = board.size();
          //check row -> East and West
        for(int j=0;j<n;j++){
            if(board[row][j]=='Q') return false;
        }
        //check col -> North and South
        for(int i=0;i<n;i++){
            if(board[i][col]=='Q') return false;
        }
        //check  North and East
        int i = row;
        int j = col;
        while(i>=0 && j<n){
           if(board[i][j]=='Q') return false;
           i--;
           j++;
        }
        //check  South and East
        i = row;
        j = col;
        while(i<n && j<n){
           if(board[i][j]=='Q') return false;
           i++;
           j++;
        }

         //check  South and West
        i = row;
        j = col;
        while(i<n && j>=0){
           if(board[i][j]=='Q') return false;
           i++;
           j--;
        }
        //check  North and West
        i = row;
        j = col;
        while(i>=0 && j>=0){
           if(board[i][j]=='Q') return false;
           i--;
           j--;
        }
        return true;
    }
    int totalNQueens(int n) {
        vector<vector<string>>ans;
        vector<vector<char>>board(n,vector<char>(n,'.'));
        nqueen(board,0,ans);
        return ans.size();
    }
};