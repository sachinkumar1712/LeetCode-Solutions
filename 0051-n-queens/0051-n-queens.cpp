class Solution {
public:
    void nqueen(vector<vector<char>>& queen,int row, vector<vector<string>>&ans){
        int n = queen.size();
        if(row==n){//base case
        vector<string>temp;
            for(int i=0;i<n;i++){
                string str = "";
                for(int j=0;j<n;j++){
                      str+=queen[i][j];
                }
                temp.push_back(str);
            }
            ans.push_back(temp);
            return;
        }
        for(int j=0;j<n;j++){//work and call
            if(isSafe(queen,row,j)){
                queen[row][j]='Q';
                nqueen(queen,row+1,ans);//recursion
                queen[row][j]='.';//backtraking
            }
        }

    }
    bool isSafe(vector<vector<char>>&queen,int row,int col){
        int n = queen.size();
        //check row -> East and West
        for(int j=0;j<n;j++){
            if(queen[row][j]=='Q') return false;
        }
        //check col -> North and South
        for(int i=0;i<n;i++){
            if(queen[i][col]=='Q') return false;
        }
        int i = row;
        int j = col;
        //check  North and East
        while(i>=0 && j<n){
           if(queen[i][j]=='Q') return false;
           i--;
           j++;
        }
        i = row;
        j = col;
        //check  South and East
        while(i<n && j<n){
           if(queen[i][j]=='Q') return false;
           i++;
           j++;
        }

        i = row;
        j = col;
        //check  South and West
        while(i<n && j>=0){
           if(queen[i][j]=='Q') return false;
           i++;
           j--;
        }
        i = row;
        j = col;
        //check  North and West
        while(i>=0 && j>=0){
           if(queen[i][j]=='Q') return false;
           i--;
           j--;
        }
        return true;
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>ans;
        vector<vector<char>>queen(n,vector<char>(n,'.'));
        nqueen(queen,0,ans);
        return ans;
    }
};